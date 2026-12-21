/* ARGetBaseAddress @ 802a6358  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ar.c and ar.h: __AR_ARAM_USR_BASE_ADDR is 0x4000. Caller 802688c0 subtracts it from ARGetSize before ARAlloc. */
#include "match/ctx.h"

u32 ARGetBaseAddress(void)
{
    return 0x4000;
}
