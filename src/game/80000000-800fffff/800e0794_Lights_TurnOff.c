/* Lights_TurnOff @ 800e0794  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Light_TurnOff(void *);

void Lights_TurnOff(char *arg0, s8 arg1) {
    Light_TurnOff(arg0 + (arg1 << 8));
}
