/* GXInvalidateVtxCache @ 802b7228  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXAttr.c and GXInit.c: __GXInitGX (802b5610) calls GXInvalidateVtxCache, the 0x48 FIFO command. */
#include "match/ctx.h"

void GXInvalidateVtxCache(void)
{
    *(volatile u8*)0xCC008000 = 0x48;
}
