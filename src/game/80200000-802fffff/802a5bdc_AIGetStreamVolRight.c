/* AIGetStreamVolRight @ 802a5bdc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: AI_VOLUME access called by AISetStreamPlayState (802a5910), matching AIGetStreamVolRight. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u8 AIGetStreamVolRight(void)
{
    return (u8)(__AIRegs[1] >> 8);
}
