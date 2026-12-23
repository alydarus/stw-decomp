/* 800a64a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_8031BBD0Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Character {
    char p0[0x5cc];
    int loaded_missile;
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_8031BBD0 : Activity {    /* vtable 0x8031BBD0 */
    AnimHold hold;
    virtual void Update();    /* 0x800a61a0 */
    virtual void AnimEnded();    /* 0x800a6200 */
    virtual ~Activity_8031BBD0();
};
Activity_8031BBD0::~Activity_8031BBD0() {
    owner->loaded_missile = 0;
    hold.Release(owner);
}
