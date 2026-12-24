/* 8014f04c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__15Act93_HydraIdleFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Act93_HydraIdle : Activity {    /* vtable 0x80323A88 */
    virtual ~Act93_HydraIdle();    /* 0x8014f1a8 */
    virtual void Update();
    virtual void AnimEnded();
};
extern "C" u8 Act93_HydraIdle_start_clip(Act93_HydraIdle *, int);    /* changes to the idle animation; 0 when it is the current one */
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);    /* starts the animation */
/* plays the idle animation again */
void Act93_HydraIdle::AnimEnded() {
    if (!Act93_HydraIdle_start_clip(this, 0)) {
        Character *c = owner;
        c->anim.time = 0.0f;
        c->anim.frame = 0;
        MatrixBlock_StartClip(&c->anim, &c->anim);
    }
}
