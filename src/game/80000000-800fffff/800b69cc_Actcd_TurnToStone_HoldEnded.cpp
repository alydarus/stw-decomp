/* Actcd_TurnToStone_HoldEnded @ 800b69cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and rewritten by GPT-6.2 Astra)
 * Xbox 0x64980..64a30 updates one animation object from state, time, speed and extra frames; GC 800abb4c/68 reads its +0xcc/+0xd0.
 * GC 800b6b18 / 800b6b38 reads the state twice through the loaded owner; GC 800abb70..7c indexes the Skeleton table at +0xc.
 * GC 8005de00 gives the Character stride; Xbox 0x89447..4a stores the frame before the flag. */
#include "match/ctx.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"
#include "include/shared/character.h"

struct Clip { u8 pad0[8]; float length; };
struct OwnActivity { ActivityData base; int stage; };

extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);

static inline int current_state(const Character *owner)
{
    return owner->anim.clip_id;
}

static inline float clip_end(const Character *owner, int index)
{
    void *const *clips = owner->anim.skeleton->anim_data;
    return static_cast<const Clip *>(clips[index])->length - 0.001f;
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

extern "C" void HoldEnded__17Actcd_TurnToStoneFv(OwnActivity *a)
{
    Character *owner = a->base.owner;
    if (owner->char_type == 7) {
        if (owner->anim.clip_id == 0x50) {
            play(owner, 0x59, 0.0f, 1.0f, 2);
        } else {
            play(owner, 0, 0.0f, 0.0f, 0);
            a->stage = 2;
        }
    } else {
        float end = clip_end(owner, owner->anim.clip_id);
        play(owner, current_state(owner), end, 0.0f, 0);
        a->stage = 2;
    }
}
