/* 80154220 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_803239E8Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    Bits flags233;
    char p234[0x34c - 0x234];
    int health_mode;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_803239E8 : Activity {    /* vtable 0x803239E8, constructor 0x801542ac */
    signed char head;
    virtual void Update();    /* 0x80154108 */
    virtual void AnimEnded();    /* 0x80154124 */
    virtual ~Activity_803239E8();
};
extern "C" void fn_80048ac4(Character *, int);
Activity_803239E8::~Activity_803239E8() {
    owner->flags233.b1 = 1;
    flags.b5 = 1;
    flags.b6 = 1;
    owner->health_mode = 2;
    fn_80048ac4(owner, 9);
}
