/* PowerState_end_lightning @ 801ee260  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK PowerState_stop_lightning(void *);

void PowerState_end_lightning(void *power) {
    PowerState_stop_lightning(power);
}
