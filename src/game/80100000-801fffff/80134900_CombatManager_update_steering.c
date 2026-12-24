/* CombatManager_update_steering @ 80134900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
/* node of the list walked by 801348c0: hands its +0x108 value to 80134924 */
M2C_UNK SteeringHelper_update(void *);

void CombatManager_update_steering(CombatManager *arg0) {
    SteeringHelper_update(arg0->steering);
}
