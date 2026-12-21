/* AIGetStreamPlayState @ 802a59ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_CONTROL access called by AISetStreamPlayState (802a58f0), matching AIGetStreamPlayState. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 AIGetStreamPlayState(void)
{
    return __AIRegs[0] & 1;
}
