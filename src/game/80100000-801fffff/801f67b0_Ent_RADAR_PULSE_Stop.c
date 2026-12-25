/* Ent_RADAR_PULSE_Stop @ 801f67b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, M2C_UNK);

void Ent_RADAR_PULSE_Stop(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Entity_set_enabled(arg0, 0);
    }
}
