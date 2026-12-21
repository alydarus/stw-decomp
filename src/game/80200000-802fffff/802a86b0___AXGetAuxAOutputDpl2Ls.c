/* __AXGetAuxAOutputDpl2Ls @ 802a86b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8cd8. AXAux.c uses buffer A (80458a20), stride 480 words, index 320. */
#include "match/ctx.h"

extern s32 __AXBufferAuxA[3][480];
extern u32 __AXAuxDspReadPosition;

void __AXGetAuxAOutputDpl2Ls(u32* p)
{
    *p = (u32)&__AXBufferAuxA[__AXAuxDspReadPosition][320];
}
