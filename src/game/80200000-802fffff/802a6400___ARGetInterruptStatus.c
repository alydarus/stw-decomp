/* __ARGetInterruptStatus @ 802a6400  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ar.c: tests bit 5 of DSP_CONTROL_STATUS, polled by TRK__write_aram (802c12dc) and TRK__read_aram (802c14c8). */
#include "refs/tp/libs/dolphin/include/dolphin/hw_regs.h"

u16 __ARGetInterruptStatus(void)
{
    return __DSPRegs[DSP_CONTROL_STATUS] & 0x20;
}
