/* DSPCheckMailToDSP @ 802aceac  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin dsp.c: bit 15 of __DSPRegs[0], polled by __AXOutNewFrame at 802a9138. */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u32 DSPCheckMailToDSP(void)
{
    return (__DSPRegs[0] >> 15) & 1;
}
