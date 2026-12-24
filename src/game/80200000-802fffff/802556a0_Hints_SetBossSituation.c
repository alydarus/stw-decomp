/* Hints_SetBossSituation @ 802556a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
/* the moment of a boss fight in which the player can do something has come or is over */
void Hints_SetBossSituation(Hints *hints, u8 on) {
    if (on != 0 && !hints->flags753.b2) {
        hints->boss_situations++;
    }
    hints->flags753.b2 = on;
}
