/* Ent_RADAR_PULSE_Stop @ 801f67b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(void *);
M2C_UNK Entity_set_enabled(void *, M2C_UNK);

void Ent_RADAR_PULSE_Stop(void *arg0) {
    if (fn_80066434(arg0) != 0) {
        Entity_set_enabled(arg0, 0);
    }
}
