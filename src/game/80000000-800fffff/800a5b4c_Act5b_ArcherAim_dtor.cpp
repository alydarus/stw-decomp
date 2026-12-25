/* 800a5b4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Act5b_ArcherAimFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Act5b_ArcherAim : Activity {    /* vtable 0x8031BBE4 */
    AnimHold hold;
    virtual ~Act5b_ArcherAim();    /* first: the compiler writes the class table 8031bbe4 with this source */
    virtual void Update();    /* 0x800a580c */
    virtual void AnimEnded();    /* 0x800a5a40 */
};
Act5b_ArcherAim::~Act5b_ArcherAim() {
    owner->loaded = 0;
    owner->flags236.b5 = 0;
    hold.Release(owner);
}
