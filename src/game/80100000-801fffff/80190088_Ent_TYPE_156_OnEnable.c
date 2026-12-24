/* Ent_BALLISTA3_OnEnable @ 80190088  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_BALLISTA3_ReleasePlayer(void *);
M2C_UNK TriggerArea_OnEnable(void *);

void fn_80190088(void *arg0) {
    TriggerArea_OnEnable(arg0);
    Ent_BALLISTA3_ReleasePlayer(arg0);
}
