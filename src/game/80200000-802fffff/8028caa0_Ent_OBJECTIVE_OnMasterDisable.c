/* Ent_OBJECTIVE_OnMasterDisable @ 8028caa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_OBJECTIVE_EnabledChanged(void *);

void Ent_OBJECTIVE_OnMasterDisable(void *obj) {
    Ent_OBJECTIVE_EnabledChanged(obj);
}
