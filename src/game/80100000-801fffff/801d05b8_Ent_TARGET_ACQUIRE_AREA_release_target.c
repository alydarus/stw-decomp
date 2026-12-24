/* Ent_TARGET_ACQUIRE_AREA_release_target @ 801d05b8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_TARGET_ACQUIRE_AREA_clear_guard_target(void *, void *, M2C_UNK);
u8 RefMap_Release(void *, void *);

void Ent_TARGET_ACQUIRE_AREA_release_target(char *arg0, void *arg1) {
    if (RefMap_Release(arg0 + 0x5C, arg1) != 0) {
        Ent_TARGET_ACQUIRE_AREA_clear_guard_target(arg0, arg1, 1);
    }
}
