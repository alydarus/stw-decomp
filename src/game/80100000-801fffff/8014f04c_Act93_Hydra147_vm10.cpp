/* 8014f04c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_80323A88Fv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Activity_80323A88 : Activity {    /* vtable 0x80323A88 */
    virtual ~Activity_80323A88();    /* 0x8014f1a8 */
    virtual void Update();
    virtual void AnimEnded();
};
extern "C" u8 fn_8014f0a4(Activity_80323A88 *, int);    /* changes to the idle animation; 0 when it is the current one */
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);    /* starts the animation */
/* plays the idle animation again */
void Activity_80323A88::AnimEnded() {
    if (!fn_8014f0a4(this, 0)) {
        Character *c = owner;
        c->anim.time = 0.0f;
        c->anim.frame = 0;
        MatrixBlock_StartClip(&c->anim, &c->anim);
    }
}
