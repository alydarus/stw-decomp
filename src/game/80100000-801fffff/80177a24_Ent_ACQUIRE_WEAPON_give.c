/* 80177a24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACQUIRE_WEAPON_give */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xbc]; void *xbc; } G;
typedef struct { char p[0x14]; unsigned int x14; u8 b18; } O;
extern G *D_80358f58[];
extern u8 sda_m7304;
extern u8 sda_m7eb0;
extern void PlayerProgress_EnableWeapon(void *, int);
void Ent_ACQUIRE_WEAPON_give(O *o) {
    G *g;
    o->b18 = 1;
    g = D_80358f58[2];
    switch (o->x14) {
    case 2:
        sda_m7304 = 1;
        sda_m7eb0 = 0;
        break;
    case 3:
        PlayerProgress_EnableWeapon(g->xbc, 1);
        break;
    case 4:
        PlayerProgress_EnableWeapon(g->xbc, 2);
        break;
    case 5:
        PlayerProgress_EnableWeapon(g->xbc, 4);
        break;
    case 6:
        PlayerProgress_EnableWeapon(g->xbc, 3);
        break;
    case 0:
        return;
    case 1:
        return;
    }
}
