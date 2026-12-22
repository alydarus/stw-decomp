/* FUN_802a5820 @ 802a5820  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Dolphin ai.c AIStartDMA (pikmin2 src/Dolphin/ai/ai.c): follows AIInitDMA 802a5798; sets the start bit 0x8000 of DSP
   register 27 (0xcc005036, DMA control/length). */
#define VERSION_GPVE01 /* the pikmin2 headers want one version flag; the US one, as the SDK files here use */
#include "refs/pikmin2/include/Dolphin/ai.h"
#include "refs/pikmin2/include/Dolphin/os.h"

/* the DOL reaches the DSP registers through a linker symbol (lis/addi 0xcc005000), as in the Dolphin SDK headers */
extern volatile u16 __DSPRegs[];

void AIStartDMA(void) {
    __DSPRegs[27] |= 0x8000; /* DSP_DMA_CONTROL_LEN, DSP_DMA_START_FLAG */
}
