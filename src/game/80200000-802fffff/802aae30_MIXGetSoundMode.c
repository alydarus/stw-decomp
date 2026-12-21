/* MIXGetSoundMode @ 802aae30  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin mix.c: reads __MIXSoundMode (r13 - 0x5c08). AXART3DSound compares against MIX_SOUND_MODE_DPL2 at 8029cea0. */
#include "match/ctx.h"

extern u32 __MIXSoundMode;

u32 MIXGetSoundMode(void)
{
    return __MIXSoundMode;
}
