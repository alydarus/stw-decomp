/* Ent_INTENSE_LIGHTSOURCE_OnMasterEnable @ 8027c4fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(void *);
M2C_UNK Ent_INTENSE_LIGHTSOURCE_TurnOn(void *);

void Ent_INTENSE_LIGHTSOURCE_OnMasterEnable(void *arg0) {
    if (fn_80066434(arg0) != 0) {
        Ent_INTENSE_LIGHTSOURCE_TurnOn(arg0);
    }
}
