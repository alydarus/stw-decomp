/* 8014f04c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_80323A88Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimPlayer {
    char p0[0xb4];
    int frame;
    f32 time;
};
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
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
