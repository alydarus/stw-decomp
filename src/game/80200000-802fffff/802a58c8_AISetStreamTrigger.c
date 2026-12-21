/* AISetStreamTrigger @ 802a58c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_INTRPT_TIMING access called by __DTKCallbackForAIInterrupt (802add28), matching AISetStreamTrigger. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

void AISetStreamTrigger(u32 trigger)
{
    __AIRegs[3] = trigger;
}
