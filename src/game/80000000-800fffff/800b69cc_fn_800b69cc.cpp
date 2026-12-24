/* fn_800b69cc @ 800b69cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, reviewed and rewritten by GPT-6.2 Astra)
 * Xbox 0x64980..64a30 updates one animation object from state, time, speed and extra frames; GC 800abb4c/68 reads its +0xcc/+0xd0.
 * GC 800b6b18 / 800b6b38 reads the state twice through the loaded owner; GC 800abb70..7c indexes the Skeleton table at +0xc.
 * GC 8005de00 gives the Character stride; Xbox 0x89447..4a stores the frame before the flag. */
#include "match/ctx.h"
typedef unsigned char uchar;
#include "include/skeleton_generated.h"

struct Clip { u8 pad0[8]; float length; };
struct Playback {
    char p0[0xa8];
    Skeleton *skeleton;
    char pac[8];
    int frame;
    float time, speed, mark, span;
    int end_frame, state;
    u8 looping : 1;
};
struct Character {
    char p0[0xc4];
    int kind;
    char pc8[0xe0-0xc8];
    Playback animation;
    char p1b4[0x234-0x1b4];
    u8 bit7 : 1, bit6 : 1;
    char p235[0xea0-0x235];
};
struct Activity { u32 flags; Character *owner; char p8[8]; int x10; };

extern "C" void ActorAnimView_CaptureBlendPose(Playback *);
extern "C" void MatrixBlock_StartClip(Playback *, Playback *);

static inline int current_state(const Character *owner)
{
    return owner->animation.state;
}

static inline float clip_end(const Character *owner, int index)
{
    void *const *clips = owner->animation.skeleton->anim_data;
    return static_cast<const Clip *>(clips[index])->length - 0.001f;
}

static inline void play(Character *owner, int state, float time, float speed, int extra)
{
    if (owner->animation.looping)
        ActorAnimView_CaptureBlendPose(&owner->animation);
    owner->animation.state = state;
    owner->animation.time = time;
    owner->animation.speed = speed;
    owner->animation.frame = (int)(owner->animation.time / 0.05f);
    if (extra) {
        owner->animation.looping = 1;
        owner->animation.mark = owner->animation.time;
        owner->animation.end_frame = owner->animation.frame + extra;
        float end_time = 0.05f * (float)owner->animation.end_frame;
        owner->animation.span = end_time - owner->animation.mark;
    } else {
        owner->animation.looping = 0;
    }
    MatrixBlock_StartClip(&owner->animation, &owner->animation);
}

extern "C" void HoldEnded__17Activity_8031C08CFv(Activity *a)
{
    Character *owner = a->owner;
    if (owner->kind == 7) {
        if (owner->animation.state == 0x50) {
            play(owner, 0x59, 0.0f, 1.0f, 2);
        } else {
            play(owner, 0, 0.0f, 0.0f, 0);
            a->x10 = 2;
        }
    } else {
        float end = clip_end(owner, owner->animation.state);
        play(owner, current_state(owner), end, 0.0f, 0);
        a->x10 = 2;
    }
}
