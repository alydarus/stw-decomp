/* Tactics_Reset @ 8009f224  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Tactics_Clear(void *);
M2C_UNK Tactics_LoadStartValues(void *);

void Tactics_Reset(void *arg0) {
    Tactics_Clear(arg0);
    Tactics_LoadStartValues(arg0);
}
