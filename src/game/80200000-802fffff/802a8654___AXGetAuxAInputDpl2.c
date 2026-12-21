/* __AXGetAuxAInputDpl2 @ 802a8654  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8c24. AXAux.c uses buffer B (8045a0a0), stride 480 words, index 320. */
#include "match/ctx.h"

extern s32 __AXBufferAuxB[3][480];
extern u32 __AXAuxDspWritePosition;

void __AXGetAuxAInputDpl2(u32* p)
{
    *p = (u32)&__AXBufferAuxB[__AXAuxDspWritePosition][320];
}
