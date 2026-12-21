/* AIGetDSPSampleRate @ 802a5a9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_CONTROL access called by AISetDSPSampleRate (802a59d0), matching AIGetDSPSampleRate. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 AIGetDSPSampleRate(void)
{
    return ((__AIRegs[0] >> 6) & 1) ^ 1;
}
