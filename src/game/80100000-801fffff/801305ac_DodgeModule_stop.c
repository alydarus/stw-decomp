/* DodgeModule_stop @ 801305ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
void DodgeModule_stop(CombatModule *m) {
    m->target = 0;
}
