/* 80056a7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_HasAnyPowerAttack */
/* Field names: power_flags, weapon_owned, weapon_tier (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT). */
#include "match/ctx.h"
/* names as in 8005697c (weapon tiers of CHARACTER_PROGRESSION.TXT): +0xa8 weapon has a power attack, +0xb0 its tier,
   +0xc8 weapon owned */
typedef struct Progress {
    char p0[0xa8];
    u8 power_flags[6];
    char pae[2];
    int weapon_tier[6];
    u8 weapon_owned[6];
} Progress;
int PlayerProgress_HasAnyPowerAttack(Progress *o) {
    int i;
    for (i = 0; i < 6; i++) {
        if (o->power_flags[i] != 0) {
            int r;
            if (o->weapon_owned[(u8)i] != 0 && o->weapon_tier[(u8)i] != 3) r = 1; else r = 0;
            if ((u8)r) return 1;
        }
    }
    return 0;
}
