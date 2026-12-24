/* HydraHeadEntity_start_breath_attack @ 8014e918  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/hydra_heads.h"
void Activities_StartHydraBreath(ActivityData *);

void HydraHeadEntity_start_breath_attack(HydraHead *e) {
    Activities_StartHydraBreath(&e->host->activity.data);
    e->state = 0xF;
}
