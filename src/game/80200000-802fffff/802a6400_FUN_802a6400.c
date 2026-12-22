/* FUN_802a6400 @ 802a6400  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* __ARGetInterruptStatus (Dolphin SDK ar.c, right after __ARClearInterrupt as here): bit 0x20 of the DSP control
   status register __DSPRegs[5] (cc00500a). */
#include "match/ctx.h"

#define __DSPRegs ((volatile u16 *)0xCC005000)    /* as in the TP hw_regs.h */

u16 __ARGetInterruptStatus(void) {
    return __DSPRegs[5] & 0x20;
}
