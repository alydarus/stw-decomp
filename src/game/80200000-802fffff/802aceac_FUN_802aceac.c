/* FUN_802aceac @ 802aceac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* DSPCheckMailToDSP (Dolphin SDK dsp.c: DSPCheckMailToDSP, DSPCheckMailFromDSP, DSPReadMailFromDSP, the order found here): bit 15 of __DSPRegs[0]. */
#include "match/ctx.h"

#define __DSPRegs ((volatile u16 *)0xCC005000)    /* as in the TP hw_regs.h */

u32 DSPCheckMailToDSP(void) {
    return (__DSPRegs[0] >> 15) & 1;
}
