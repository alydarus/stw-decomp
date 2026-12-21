/* GXGetOverflowCount @ 802b67f4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXFifo.c: __GXOverflowCount is incremented by the overflow handler at 802b5fc8..d8 and checked for a FIFO hang by 80006c68. */
#include "match/ctx.h"

extern u32 __GXOverflowCount;

u32 GXGetOverflowCount(void)
{
    return __GXOverflowCount;
}
