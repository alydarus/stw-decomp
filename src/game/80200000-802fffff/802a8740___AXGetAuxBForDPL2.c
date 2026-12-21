/* __AXGetAuxBForDPL2 @ 802a8740  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8d74. AXAux.c uses buffer B (8045a0a0), stride 480 words, index 0. */
#include "match/ctx.h"

extern s32 __AXBufferAuxB[3][480];
extern u32 __AXAuxDspWritePositionDpl2;

void __AXGetAuxBForDPL2(u32* p)
{
    *p = (u32)&__AXBufferAuxB[__AXAuxDspWritePositionDpl2][0];
}
