/* Ent_KILL_O_METER_Stop @ 801f556c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Entity_set_enabled(void *, M2C_UNK);

void Stop__16Ent_KILL_O_METERFv(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Entity_set_enabled(arg0, 0);
    }
}
