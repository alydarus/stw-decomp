/* 800a3c04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__16Act52_BowPutAwayFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct AnimPlayer {
    char p0[0xb4];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void Character_PutAwayBow(Character *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
struct Character {
    char p0[0xbc];
    Bits *progress;
    char pc0[0x20];
    AnimPlayer anim;
    char p1b4[0x418];
    int loaded_missile;
    void Play(int id, f32 speed, bool loop) {
        if (anim.flags.b7) ActorAnimView_CaptureBlendPose(&anim);
        anim.id = id;
        anim.time = 0.0f;
        anim.speed = speed;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b7 = loop;
        if (loop) {
            anim.loopStart = anim.time;
            anim.loopEndFrame = anim.frame + 2;
            anim.loopEnd = FrameTime(anim.loopEndFrame) - anim.loopStart;
        }
        MatrixBlock_StartClip(&anim, &anim);
    }
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Activity {
    Bits flags; u8 flags_lo[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act52_BowPutAway : Activity {    /* vtable 0x8031BC20 */
    virtual ~Act52_BowPutAway();
    virtual void AnimEnded();
};
void Act52_BowPutAway::AnimEnded() {
    Character *c = owner;
    switch (c->anim.id) {
    case 110:
        c->Play(0, 1.0f, true);
        Character_PutAwayBow(owner);
        owner->loaded_missile = 0;
        owner->progress->b6 = 0;
        flags.b6 = 1;
        flags.b5 = 1;
        break;
    case 0:
        c->RestartAnim();
        break;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, frame, Shared_AnimPlayer, frame) && AT(AnimPlayer, time, Shared_AnimPlayer, time) && AT(AnimPlayer, speed, Shared_AnimPlayer, speed) &&
    AT(AnimPlayer, loopStart, Shared_AnimPlayer, loop_start) && AT(AnimPlayer, loopEnd, Shared_AnimPlayer, loop_length) && AT(AnimPlayer, loopEndFrame, Shared_AnimPlayer, loop_end_frame) &&
    AT(AnimPlayer, id, Shared_AnimPlayer, clip_id) && AT(AnimPlayer, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Character, AT(Character, progress, Shared_Character, progress) && AT(Character, anim, Shared_Character, anim) && AT(Character, loaded_missile, Shared_Character, loaded));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo) && AT(Activity, owner, Shared_ActivityData, owner) &&
    AT(Activity, id, Shared_ActivityData, id));
