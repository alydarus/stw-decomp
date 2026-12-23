/* 800a5b4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Act5b_ArcherAimFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Character {
    char p0[0x236];
    Bits flags236;
    char p237[0x395];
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
struct Act5b_ArcherAim : Activity {    /* vtable 0x8031BBE4 */
    AnimHold hold;
    virtual void Update();    /* 0x800a580c */
    virtual void AnimEnded();    /* 0x800a5a40 */
    virtual ~Act5b_ArcherAim();
};
Act5b_ArcherAim::~Act5b_ArcherAim() {
    owner->loaded_missile = 0;
    owner->flags236.b2 = 0;
    hold.Release(owner);
}
