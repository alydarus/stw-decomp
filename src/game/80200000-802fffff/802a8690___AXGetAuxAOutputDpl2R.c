/* __AXGetAuxAOutputDpl2R @ 802a8690  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8c9c. AXAux.c uses buffer A (80458a20), stride 480 words, index 160. */
#include "match/ctx.h"

extern s32 __AXBufferAuxA[3][480];
extern u32 __AXAuxDspReadPosition;

void __AXGetAuxAOutputDpl2R(u32* p)
{
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][160];
}
