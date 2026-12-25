/* Ent_KICKABLE_OnMasterDisable @ 80230040  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_KICKABLE_StopFire(void *);
M2C_UNK Ent_KICKABLE_UpdateCollision(void *);

void OnMasterDisable__12Ent_KICKABLEFv(void *arg0) {
    Ent_KICKABLE_StopFire(arg0);
    Ent_KICKABLE_UpdateCollision(arg0);
}
