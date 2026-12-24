/* Tactics_AdvanceTimers @ 800a0040  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h); called for the character each frame of a roll (8001254c). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Clock { f32 now, step; u8 x8; f32 xc; } Clock;    /* as in 80055858 and 80055d18 */
extern Clock D_80360434;

void Tactics_AdvanceTimers(Health *health) {
    health->attack_timer -= D_80360434.step;
    health->time_since_clash -= D_80360434.step;
}
