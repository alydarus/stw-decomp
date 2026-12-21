/* FUN_802a5820 @ 802a5820  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: call at 802a9844 changes DSP_DMA_START_FLAG in the DMA control register at cc005036. */
#include "match/ctx.h"

enum { DSP_DMA_CONTROL_LEN = 27, DSP_DMA_START_FLAG = 0x8000 };
extern volatile u16 __DSPRegs[];

void fn_802a5820(void)
{
    __DSPRegs[DSP_DMA_CONTROL_LEN] |= DSP_DMA_START_FLAG;
}
