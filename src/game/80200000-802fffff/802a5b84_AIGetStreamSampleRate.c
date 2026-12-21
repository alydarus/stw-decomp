/* AIGetStreamSampleRate @ 802a5b84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_CONTROL access called by AISetStreamPlayState (802a58fc), matching AIGetStreamSampleRate. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 AIGetStreamSampleRate(void)
{
    return (__AIRegs[0] >> 1) & 1;
}
