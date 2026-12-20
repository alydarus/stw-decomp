/* 801db1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_80331608Fv */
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
struct Activity_80331608 : Activity {    /* vtable 0x80331608 */
    void Stop();    /* 0x801da75c */
    virtual void Update();    /* 0x801da5e8 */
    virtual void AnimEnded();    /* 0x801da5ec */
    virtual ~Activity_80331608();
};
Activity_80331608::~Activity_80331608() {
    Stop();
}
