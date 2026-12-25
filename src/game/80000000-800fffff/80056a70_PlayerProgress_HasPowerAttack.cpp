/* 80056a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_HasPowerAttack */
/* Field names: power_flags, weapon_owned, weapon_tier (8005697c, 80056aec: CHARACTER_PROGRESSION.TXT). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Progress { char p0[0xa8]; u8 power_flags[6]; char pae[0x2]; int weapon_tier[6]; u8 weapon_owned[6]; };
/* power attacks are allowed with this weapon: its number in CHARACTER_PROGRESSION.TXT is 2 or 3 (80056aec); owning it is weapon_owned */
extern "C" u8 PlayerProgress_HasPowerAttack(Progress *p, int i) { return p->power_flags[i]; }
