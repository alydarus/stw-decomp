/* __AXGetAuxAInput @ 802a8620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AXCL.c: __AXNextFrame calls this at 802a8bc4. AXAux.c uses buffer A (80458a20), stride 480 words, index 0. */
#include "match/ctx.h"

extern s32 __AXBufferAuxA[3][480];
extern u32 __AXAuxDspWritePosition;
extern void (*__AXCallbackAuxA)(void*, void*);

void __AXGetAuxAInput(u32* p)
{
    if (__AXCallbackAuxA) {
        *p = (u32)&__AXBufferAuxA[__AXAuxDspWritePosition][0];
    } else {
        *p = 0;
    }
}
