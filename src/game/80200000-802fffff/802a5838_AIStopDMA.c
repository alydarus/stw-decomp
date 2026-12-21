/* AIStopDMA @ 802a5838 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ai.c and hw_regs.h: call at 802a9894 changes DSP_DMA_START_FLAG in the DMA control register at cc005036. */
#include "match/ctx.h"

enum { DSP_DMA_CONTROL_LEN = 27, DSP_DMA_START_FLAG = 0x8000 };
extern volatile u16 __DSPRegs[];

void AIStopDMA(void)
{
    __DSPRegs[DSP_DMA_CONTROL_LEN] = (s16)(__DSPRegs[DSP_DMA_CONTROL_LEN] & ~DSP_DMA_START_FLAG);
}
