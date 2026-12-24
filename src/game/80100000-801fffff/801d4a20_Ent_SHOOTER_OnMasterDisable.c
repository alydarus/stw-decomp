/* Ent_SHOOTER_OnMasterDisable @ 801d4a20  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_SHOOTER_EnabledChanged(void *);

void Ent_SHOOTER_OnMasterDisable(void *shooter) {
    Ent_SHOOTER_EnabledChanged(shooter);
}
