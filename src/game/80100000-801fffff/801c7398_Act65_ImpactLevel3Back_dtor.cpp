/* 801c7398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_8032FF28Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Character;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct World_m69c0 { char p0[0x218]; int effects; };
extern World_m69c0 *sda_m69c0;
extern "C" void fn_80291a18(int *pool, int *handle);
/* vtable 0x8032FF64, destructor 0x801c4bfc */
struct Activity_8032FF64 : Activity {
    char p10[0x14];
    int effect;    /* handle, -1 = none */
    virtual ~Activity_8032FF64() {
        if (effect != -1) fn_80291a18(&sda_m69c0->effects, &effect);
    }
};
struct Activity_8032FF28 : Activity_8032FF64 {    /* vtable 0x8032FF28 */
    virtual void Update();    /* 0x801c740c */
    virtual void AnimEnded();    /* 0x801c7694 */
    virtual ~Activity_8032FF28();
};
Activity_8032FF28::~Activity_8032FF28() {
}
