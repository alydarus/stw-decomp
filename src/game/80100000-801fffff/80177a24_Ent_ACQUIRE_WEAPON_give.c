/* 80177a24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACQUIRE_WEAPON_give */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xbc]; void *progress; } G;    /* Character */
typedef struct { char p[0x14]; unsigned int weapon; u8 given; } O;
extern G *D_80358f58[];
extern u8 sda_m7304;
extern u8 sda_m7eb0;
extern void PlayerProgress_EnableWeapon(void *, int);
void Ent_ACQUIRE_WEAPON_give(O *o) {
    G *g;
    o->given = 1;
    g = D_80358f58[2];
    switch (o->weapon) {
    case 2:
        sda_m7304 = 1;
        sda_m7eb0 = 0;
        break;
    case 3:
        PlayerProgress_EnableWeapon(g->progress, 1);
        break;
    case 4:
        PlayerProgress_EnableWeapon(g->progress, 2);
        break;
    case 5:
        PlayerProgress_EnableWeapon(g->progress, 4);
        break;
    case 6:
        PlayerProgress_EnableWeapon(g->progress, 3);
        break;
    case 0:
        return;
    case 1:
        return;
    }
}
