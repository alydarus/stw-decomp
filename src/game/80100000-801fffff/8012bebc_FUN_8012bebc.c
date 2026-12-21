/* FUN_8012bebc @ 8012bebc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a5cf4..800a5d30 and 800a6cf8..800a6d38 increment the owner's +0x5c8 counter
 * up to BattleStats.missile_skill (+0x67, battlestats_generated.h). GC 8012bebc and
 * 8012bf18 clear it on a target change. The target's +0x355 counts attackers (8012cb54).
 * GC 8012bf78 and 8012c1e8 test the timer pointer at +0x10 before a shot. The byte at
 * +0x15 selects a supplied shot parameter (+0xc) instead of computing it from attackers.
 * GC 8012cc24 decrements +8 for firing activities. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x355];
    u8 attackers;
    char p356[0x5c8 - 0x356];
    u8 missileSkillCount;
} Character;

typedef struct Shooting {
    Character *target;
    Character *owner;
    int shotCountdown;
    f32 shotParam;
    f32 *timer;
    u8 x14;
    u8 useShotParam;
} Shooting;

void fn_8012bebc(Shooting *shooting, Character *target, f32 *timer, f32 shotParam)
{
    if (shooting->target != target) {
        if (shooting->target) {
            shooting->target->attackers--;
        }
        shooting->target = target;
        if (shooting->target) {
            shooting->target->attackers++;
        }
        shooting->owner->missileSkillCount = 0;
    }
    shooting->useShotParam = 1;
    shooting->shotParam = shotParam;
    shooting->timer = timer;
}
