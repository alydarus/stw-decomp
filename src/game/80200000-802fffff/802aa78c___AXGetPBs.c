/* __AXGetPBs @ 802aa78c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8b48. AXVPB.c returns the __AXPB array at 80460800. */
#include "refs/tp/libs/dolphin/include/dolphin/ax.h"

extern AXPB __AXPB[];

AXPB* __AXGetPBs(void)
{
    return __AXPB;
}
