/* AXSetMode @ 802a90d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: changes __AXClMode only if different. __AXClInit sets it at 802a90b4 and __AXNextFrame reads it at 802a8a74. */
#include "match/ctx.h"

extern u32 __AXClMode;

void AXSetMode(u32 mode)
{
    if (__AXClMode != mode) {
        __AXClMode = mode;
    }
}
