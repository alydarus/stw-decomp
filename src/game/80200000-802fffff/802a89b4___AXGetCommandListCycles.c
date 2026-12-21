/* __AXGetCommandListCycles @ 802a89b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXVPB.c: __AXSyncPBs calls this at 802aa558 for the cycle budget. AXCL.c returns __AXCommandListCycles. */
#include "match/ctx.h"

extern u32 __AXCommandListCycles;

u32 __AXGetCommandListCycles(void)
{
    return __AXCommandListCycles;
}
