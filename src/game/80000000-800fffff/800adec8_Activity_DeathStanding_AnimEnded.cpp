/* Activity_DeathStanding_AnimEnded @ 800adec8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and rewritten by GPT-6.2 Astra)
 * Xbox 0x64980..64a30 updates one animation object from state, time, speed and extra frames; GC 800abb4c/68 reads its +0xcc/+0xd0.
 * GC 800adee8 / 800adf34 reads the state twice through the loaded owner; GC 800abb70..7c indexes the Skeleton table at +0xc.
 * GC 8005de00 gives the Character stride; Xbox 0x89447..4a stores the frame before the flag. */
#include "match/ctx.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

struct OwnActivity { ActivityData base; int x10; };

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);

static inline int current_state(const Character *owner)
{
    return owner->anim.clip_id;
}

static inline float clip_end(const Character *owner, int index)
{
    void *const *clips = owner->anim.skeleton->anim_data;
    return static_cast<const AnimClip *>(clips[index])->length - 0.001f;
}

static inline void play(Character *owner, int state, float time, float speed, int extra)
{
    if (owner->anim.flags.b0)
        ActorAnimView_CaptureBlendPose(&owner->anim);
    owner->anim.clip_id = state;
    owner->anim.time = time;
    owner->anim.speed = speed;
    owner->anim.frame = (int)(owner->anim.time / 0.05f);
    if (extra) {
        owner->anim.flags.b0 = 1;
        owner->anim.loop_start = owner->anim.time;
        owner->anim.loop_end_frame = owner->anim.frame + extra;
        float end_time = 0.05f * (float)owner->anim.loop_end_frame;
        owner->anim.loop_length = end_time - owner->anim.loop_start;
    } else {
        owner->anim.flags.b0 = 0;
    }
    MatrixBlock_StartClip(&owner->anim, &owner->anim);
}

extern "C" void Character_FinishDeath(Character *);

extern "C" void AnimEnded__22Activity_DeathStandingFv(OwnActivity *a)
{
    Character *owner = a->base.owner;
    int state = owner->anim.clip_id;
    switch (state) {
    case 0x72: case 0x73:
    case 0xb0: case 0xb1: case 0xb2: case 0xb3:
    case 0xb6:
    case 0xbc: case 0xbd: case 0xbe: case 0xbf: case 0xc0: case 0xc1: case 0xc2: case 0xc3:
        play(owner, state, clip_end(owner, current_state(owner)), 0.0f, 0);
        a->base.owner->flags234.b1 = 1;
        Character_FinishDeath(a->base.owner);
    }
}
