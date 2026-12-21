/* ARGetSize @ 802a6360  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ar.c: reads __AR_Size set by __ARChecksize at 802a7bec. Caller 802688c0 subtracts ARGetBaseAddress. */
#include "match/ctx.h"

extern u32 __AR_Size;

u32 ARGetSize(void)
{
    return __AR_Size;
}
