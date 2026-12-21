/* MWEnterCriticalSection @ 802c2de0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK CircleBuffer.c: read/write (802c27b8/802c28c0) save the result of OSDisableInterrupts (80297d50) in mSection. */
#include "match/ctx.h"

extern int OSDisableInterrupts(void);

void MWEnterCriticalSection(u32* section)
{
    *section = OSDisableInterrupts();
}
