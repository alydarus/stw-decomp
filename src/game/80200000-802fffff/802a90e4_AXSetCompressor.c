/* AXSetCompressor @ 802a90e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXCompressor is initialized at 802a90c4 and tested in __AXNextFrame at 802a8f48. */
#include "match/ctx.h"

extern u32 __AXCompressor;

void AXSetCompressor(u32 enabled)
{
    __AXCompressor = enabled;
}
