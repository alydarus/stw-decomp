/* __AXGetStudio @ 802a98f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8a24. AXSPB.c returns the address of __AXStudio (804607c0). */
#include "refs/tp/libs/dolphin/include/dolphin/ax.h"

extern AXSPB __AXStudio;

u32 __AXGetStudio(void)
{
    return (u32)&__AXStudio;
}
