/* 80177ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACQUIRE_WEAPON_Load */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[8]; Character *x8; } G;
typedef struct { char p[0x14]; unsigned x14; u8 b18; } O;
extern G D_80358f58;
extern u8 sda_m7304, sda_m7eb0;
extern void PlayerProgress_EnableWeapon(void *, int);
u8 *Ent_ACQUIRE_WEAPON_Load(O *o, u8 *p) {
    Character *x;
    o->b18 = *p != 0;
    if (o->b18) {
        o->b18 = 1;
        x = D_80358f58.x8;
        switch (o->x14) {
        case 2:
            sda_m7304 = 1;
            sda_m7eb0 = 0;
            break;
        case 3:
            PlayerProgress_EnableWeapon(((void *)x->progress), 1);
            break;
        case 4:
            PlayerProgress_EnableWeapon(((void *)x->progress), 2);
            break;
        case 5:
            PlayerProgress_EnableWeapon(((void *)x->progress), 4);
            break;
        case 6:
            PlayerProgress_EnableWeapon(((void *)x->progress), 3);
            break;
        case 0:
            break;
        }
    }
    return p + 1;
}
