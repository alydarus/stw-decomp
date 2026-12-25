/* Ent_KICKABLE_OnEnable @ 80230074  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Ent_KICKABLE_StartFire(void *);

void OnEnable__12Ent_KICKABLEFi(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Ent_KICKABLE_StartFire(arg0);
    }
}
