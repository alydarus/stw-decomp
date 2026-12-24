/* EffectsManager_Draw @ 801ab800  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK WorldEffects_Draw(s32);
M2C_UNK CharacterEffects_Draw(s32);

void EffectsManager_Draw(s32 arg0) {
    CharacterEffects_Draw(arg0 + 4);
    WorldEffects_Draw(arg0 + 0x188);
}
