/* 80177ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACQUIRE_WEAPON_Load */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[8]; Character *x8; } G;
typedef struct { char p[0x14]; unsigned weapon; u8 given; } O;
extern G D_80358f58;
extern u8 sda_m7304, sda_m7eb0;
extern void PlayerProgress_EnableWeapon(void *, int);
u8 *Load__18Ent_ACQUIRE_WEAPONFPUc(O *o, u8 *p) {
    Character *x;
    o->given = *p != 0;
    if (o->given) {
        o->given = 1;
        x = D_80358f58.x8;
        switch (o->weapon) {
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
