/* __AXGetNumVoices @ 802a9dc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXOut.c: __AXOutNewFrame calls this at 802a9220 for axNumVoices. AXVPB.c returns __AXNumVoices. */
#include "match/ctx.h"

extern u32 __AXNumVoices;

u32 __AXGetNumVoices(void)
{
    return __AXNumVoices;
}
