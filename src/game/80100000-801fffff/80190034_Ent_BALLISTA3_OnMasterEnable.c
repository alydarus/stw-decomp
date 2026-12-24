/* Ent_BALLISTA3_OnMasterEnable @ 80190034  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_BALLISTA3_ReleasePlayer(void *);
M2C_UNK TriggerArea_OnMasterEnable(void *);

void Ent_BALLISTA3_OnMasterEnable(void *arg0) {
    TriggerArea_OnMasterEnable(arg0);
    Ent_BALLISTA3_ReleasePlayer(arg0);
}
