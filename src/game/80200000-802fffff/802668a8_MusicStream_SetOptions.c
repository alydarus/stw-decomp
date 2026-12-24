/* MusicStream_SetOptions @ 802668a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "match/ctx.h"
M2C_UNK DTKSetRepeatMode(s32);

void MusicStream_SetOptions(s32 *arg0, u32 arg1) {
    *arg0 = arg1 & 7;
    DTKSetRepeatMode((arg1 >> 8U) & 1);
}
