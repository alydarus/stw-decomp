/* MIXSetSoundMode @ 802aae28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin mix.c: writes __MIXSoundMode, initialized by MIXInit at 802aae04 and read by MIXGetSoundMode (802aae30). */
#include "match/ctx.h"

extern u32 __MIXSoundMode;

void MIXSetSoundMode(u32 mode)
{
    __MIXSoundMode = mode;
}
