/* Ent_BALLISTA3_OnMasterEnable @ 80190034  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_BALLISTA3_ReleasePlayer(void *);
M2C_UNK OnMasterEnable__11TriggerAreaFv(void *);

void OnMasterEnable__13Ent_BALLISTA3Fv(void *arg0) {
    OnMasterEnable__11TriggerAreaFv(arg0);
    Ent_BALLISTA3_ReleasePlayer(arg0);
}
