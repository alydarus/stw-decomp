/* 8009a4e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__19Act90_KilledToStoneFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimPlayer {
    char p0[0xb4];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
    void RestartAnim() {
        anim.time = 0.0f;
        anim.frame = 0;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act90_KilledToStone : Activity {    /* vtable 0x8031B718 */
    f32 x10;
    virtual ~Act90_KilledToStone();
    virtual void AnimEnded();
};
void Act90_KilledToStone::AnimEnded() {
    Character *c = owner;
    if (c->anim.id > 11 && c->anim.id < 24) {
        c->RestartAnim();
    } else {
        c->anim.speed = 0.0f;
        x10 = 0.0f;
    }
}
