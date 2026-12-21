/* MWExitCriticalSection @ 802c2dbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* MetroTRK CircleBuffer.c: read/write (802c27b8/802c28c0) restore mSection via OSRestoreInterrupts (80297d78). */
#include "match/ctx.h"

extern int OSRestoreInterrupts(int enabled);

void MWExitCriticalSection(u32* section)
{
    OSRestoreInterrupts(*section);
}
