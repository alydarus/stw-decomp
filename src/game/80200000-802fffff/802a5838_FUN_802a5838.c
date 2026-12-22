/* FUN_802a5838 @ 802a5838 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand)  */
/* AIStopDMA (Dolphin SDK ai.c, right after AIStartDMA as here): clears DSP_DMA_START_FLAG (0x8000) of
   __DSPRegs[DSP_DMA_CONTROL_LEN] (cc005036). The SDK form __DSPRegs[27] &= ~0x8000 compiles to clrlwi under this row's
   options; the DOL keeps the full 32-bit mask. */
#include "match/ctx.h"
extern char D_CC005000[];
void AIStopDMA(void) {
    u16 *p = (u16 *)(D_CC005000 + 54);
    *p = (s16)(*p & 0xFFFF7FFF);
}
