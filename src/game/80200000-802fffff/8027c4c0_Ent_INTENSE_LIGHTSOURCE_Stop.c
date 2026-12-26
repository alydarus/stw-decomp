/* Ent_INTENSE_LIGHTSOURCE_Stop @ 8027c4c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Entity_is_enabled_with_parents(void *);
M2C_UNK Ent_INTENSE_LIGHTSOURCE_TurnOff(void *);

void Stop__23Ent_INTENSE_LIGHTSOURCEFv(void *arg0) {
    if (Entity_is_enabled_with_parents(arg0) != 0) {
        Ent_INTENSE_LIGHTSOURCE_TurnOff(arg0);
    }
}
