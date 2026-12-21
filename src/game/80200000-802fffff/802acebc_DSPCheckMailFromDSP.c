/* DSPCheckMailFromDSP @ 802acebc  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin dsp.c: bit 15 of __DSPRegs[2], polled by __DSPHandler at 802ad18c. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 DSPCheckMailFromDSP(void)
{
    return (__DSPRegs[2] >> 15) & 1;
}
