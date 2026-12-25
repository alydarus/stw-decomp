/* 800a64a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act5c_ArcherFireFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Act5c_ArcherFire : Activity {    /* vtable 0x8031BBD0 */
    AnimHold hold;
    virtual ~Act5c_ArcherFire();    /* first: the compiler writes the class table 8031bbd0 with this source */
    virtual void Update();    /* 0x800a61a0 */
    virtual void AnimEnded();    /* 0x800a6200 */
};
Act5c_ArcherFire::~Act5c_ArcherFire() {
    owner->loaded = 0;
    hold.Release(owner);
}
