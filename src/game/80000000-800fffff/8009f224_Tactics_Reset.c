/* Tactics_Reset @ 8009f224  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Tactics_Clear(s32);
M2C_UNK Tactics_LoadStartValues(s32);

void Tactics_Reset(s32 arg0) {
    Tactics_Clear(arg0);
    Tactics_LoadStartValues(arg0);
}
