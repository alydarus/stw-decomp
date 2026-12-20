/* 801c4bb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_8032FF78Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x233]; Bits flags233; };
struct Activity {    /* destructor 0x80022bbc */
    Bits flags;
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_8032FF78 : Activity {    /* vtable 0x8032FF78 */
    virtual void Update();    /* 0x801c4698 */
    virtual void AnimEnded();    /* 0x801c4abc */
    virtual ~Activity_8032FF78();
};
Activity_8032FF78::~Activity_8032FF78() {}
