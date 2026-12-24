/* Ent_INTENSE_LIGHTSOURCE_Stop @ 8027c4c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(void *);
M2C_UNK Ent_INTENSE_LIGHTSOURCE_TurnOff(void *);

void Ent_INTENSE_LIGHTSOURCE_Stop(void *arg0) {
    if (fn_80066434(arg0) != 0) {
        Ent_INTENSE_LIGHTSOURCE_TurnOff(arg0);
    }
}
