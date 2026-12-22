/* FUN_802acebc @ 802acebc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* DSPCheckMailFromDSP (Dolphin SDK dsp.c, see 802aceac): bit 15 of __DSPRegs[2]. */
#include "match/ctx.h"

#define __DSPRegs ((volatile u16 *)0xCC005000)    /* as in the TP hw_regs.h */

u32 DSPCheckMailFromDSP(void) {
    return (__DSPRegs[2] >> 15) & 1;
}
