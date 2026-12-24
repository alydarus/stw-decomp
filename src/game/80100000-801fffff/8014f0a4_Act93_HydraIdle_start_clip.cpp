/* Act93_HydraIdle_start_clip @ 8014f0a4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no #pragma opt_propagation, no act3.h). Activity
   step: sets a random delay 0.5 * Rng_float, then, unless the owner's player already runs clip 0xe6,
   starts it looping from time 0 at speed 1 with the loop end 10 frames after the start frame, and returns
   1 (0 when the clip was already playing).
   - The clip id is an animation id: label 0xe6 of the 388 at 8031c408 is ANIM_IDLE_1 and +0x1ac indexes that table
     (80173ef0..80173f10). The enum type of the field, the local and the helper's parameter is inferred (CONTRIBUTING.md,
     rulings); MWCC keeps such a constant in a register (li r3,0xe6 + cmpw at 8014f0c4/8014f0d8), an int is folded.
   - Loop start sequence written on the owner's embedded player (+0xe0) like the play() routine of
     801c740c / 801c9668, with a hold of 10 frames instead of 2 (addi r0,r5,0xa at 8014f158).
   - .sdata2 (checked by hand): 0.5f r2-0x5d24, 0.0f r2-0x5dc0, 1.0f r2-0x5db8, 0.05f r2-0x5d38,
     0x4330000080000000 r2-0x5d80. */
#include "match/ctx.h"
enum AnimId { ANIM_IDLE_1 = 0xe6, ANIM_ID_COUNT = 0x184 };


struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time, speed;
    f32 loop_start, loop_duration;
    int loop_end_frame;
    AnimId clip_id;
    u8 looping : 1, : 7;
    char pd1[0xe0 - 0xd1];
};
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
};
struct Rng { u32 seed; };
struct Act {
    char p0[4];
    Character *owner;
    char p8[0x14 - 8];
    f32 delay;
};

extern Rng sda_m6630;
extern "C" {
f32 Rng_float(Rng *r);
void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);
int Act93_HydraIdle_start_clip(Act *a, int unused);
}

static inline f32 frames_to_time(int n) { return 0.05f * (f32)n; }

static inline void loop_clip(Character *c, AnimId id, int hold)
{
    if (c->anim.looping)
        ActorAnimView_CaptureBlendPose(&c->anim);
    c->anim.clip_id = id;
    c->anim.time = 0.0f;
    c->anim.speed = 1.0f;
    c->anim.frame = (int)(c->anim.time / 0.05f);
    c->anim.looping = 1;
    c->anim.loop_start = c->anim.time;
    c->anim.loop_end_frame = c->anim.frame + hold;
    c->anim.loop_duration = frames_to_time(c->anim.loop_end_frame) - c->anim.loop_start;
    MatrixBlock_StartClip(&c->anim, &c->anim);
}

int Act93_HydraIdle_start_clip(Act *a, int unused)
{
    a->delay = 0.5f * Rng_float(&sda_m6630);
    Character *c = a->owner;
    AnimId id = ANIM_IDLE_1;
    if (id != c->anim.clip_id) {
        loop_clip(c, id, 10);
        return 1;
    }
    return 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, frame, Shared_AnimPlayer, frame) && AT(AnimPlayer, time, Shared_AnimPlayer, time) && AT(AnimPlayer, speed, Shared_AnimPlayer, speed) &&
    AT(AnimPlayer, loop_start, Shared_AnimPlayer, loop_start) && AT(AnimPlayer, loop_duration, Shared_AnimPlayer, loop_length) && AT(AnimPlayer, loop_end_frame, Shared_AnimPlayer, loop_end_frame) &&
    AT(AnimPlayer, clip_id, Shared_AnimPlayer, clip_id) && AFTER(AnimPlayer, clip_id, Shared_AnimPlayer, flags) && sizeof(AnimPlayer) == sizeof(Shared_AnimPlayer));
SAME_LAYOUT(Character, AT(Character, anim, Shared_Character, anim));
SAME_LAYOUT(Act, AT(Act, owner, Shared_ActivityData, owner));
