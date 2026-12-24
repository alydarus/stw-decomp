/* Lights_TurnOn @ 800e0768  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Light_TurnOn(void *);

void Lights_TurnOn(char *arg0, s8 arg1) {
    Light_TurnOn(arg0 + (arg1 << 8));
}
