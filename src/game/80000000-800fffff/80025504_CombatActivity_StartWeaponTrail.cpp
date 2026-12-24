/* 80025504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_StartWeaponTrail */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0xc4 - 0x0];
    int character;
    char pc8[0x5d1 - 0xc8];
    Bits flags5d1;
};
struct Reaction {
    char p0[0x4 - 0x0];
    Character *owner;
};
extern char D_803c6124[];
extern "C" {
void WeaponTrails_Start(void *, Character *, int);
void WeaponTrails_StartTemporary(void *, Character *, int);
}
extern "C" void CombatActivity_StartWeaponTrail(Reaction *r) {
    Character *c = r->owner;
    if (!c->flags5d1.b6 && c->flags5d1.b7) {
        if (c->character != 0) WeaponTrails_StartTemporary(D_803c6124, c, 60);
        else WeaponTrails_Start(D_803c6124, c, 60);
        c->flags5d1.b6 = 1;
    }
}
