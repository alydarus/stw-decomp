/* 80025504 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_StartWeaponTrail */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
extern char D_803c6124[];
extern "C" {
void WeaponTrails_Start(void *, Character *, int);
void WeaponTrails_StartTemporary(void *, Character *, int);
}
extern "C" void CombatActivity_StartWeaponTrail(ActivityData *r) {
    Character *c = r->owner;
    if (!c->flags5d1.b1 && c->flags5d1.b0) {
        if (c->char_type != 0) WeaponTrails_StartTemporary(D_803c6124, c, 60);
        else WeaponTrails_Start(D_803c6124, c, 60);
        c->flags5d1.b1 = 1;
    }
}
