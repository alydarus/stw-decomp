/* Tactics_IsCrowded @ 800a1a44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Health (health_generated.h), passed as character +0x310 by 801265e4 and 801271a0. */
#include "match/ctx.h"
#include "include/shared/character.h"


int Tactics_IsCrowded(Health *health) {
    int result = 0;
    if (health->near_count >= 3 || (health->near_count >= 2 && health->blocked_count >= 5)) {
        result = 1;
    }
    return result;
}
