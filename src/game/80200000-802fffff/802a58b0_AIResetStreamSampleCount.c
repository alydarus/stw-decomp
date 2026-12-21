/* AIResetStreamSampleCount @ 802a58b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_CONTROL access called by DTKInit (802addd4), matching AIResetStreamSampleCount. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

void AIResetStreamSampleCount(void)
{
    __AIRegs[0] = (__AIRegs[0] & ~0x20) | 0x20;
}
