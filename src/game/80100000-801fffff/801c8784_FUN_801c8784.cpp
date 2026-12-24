/* 801c8784 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c8784 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0x233]; Bits flags233; };
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
extern "C" void Character_SetAllianceGroupIfAlive(Character *, int);
extern "C" void fn_801c8784(Activity *a) {
    Character *owner = a->owner;
    u8 hurt = 0;    /* the same test as in the constructor 0x801c7ef0, which calls this function */
    if (owner->flags233.b6 && !owner->flags233.b4) hurt = 1;
    if (hurt) Character_SetAllianceGroupIfAlive(owner, 21);
}
