/* 8005697c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_ResetWeapons */
/* Name: copies the weapon tiers, owned weapons and powers of the level (CHARACTER_PROGRESSION.TXT) into the current ones. */
/* Field names: level_power_flags, level_weapon_owned, level_weapon_tier, power_flags, weapon_owned, weapon_tier
   (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0x34]; int level_weapon_tier[6]; char p4c[0x8]; u8 level_weapon_owned[6]; u8 level_power_flags[6]; char p60[0x48]; u8 power_flags[6]; char pae[0x2]; int weapon_tier[6]; u8 weapon_owned[6]; };
extern "C" void PlayerProgress_ResetWeapons(Progress *p, void *) {    /* both callers pass the character in r4 (80056660, 800568a8); not read here */
    for (int i = 0; i < 6; i++) {
        p->weapon_tier[i] = p->level_weapon_tier[i];
        p->weapon_owned[i] = p->level_weapon_owned[i];
        p->power_flags[i] = p->level_power_flags[i];
    }
}
