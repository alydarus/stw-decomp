/* Ent_KICKABLE_OnMasterEnable @ 8022fffc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Ent_KICKABLE_StartFire(void *);
M2C_UNK Ent_KICKABLE_UpdateCollision(void *);

void OnMasterEnable__12Ent_KICKABLEFv(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Ent_KICKABLE_StartFire(arg0);
    }
    Ent_KICKABLE_UpdateCollision(arg0);
}
