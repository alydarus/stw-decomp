/* __AXSPBInit @ 802a9cfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin AX.c: AXInitEx calls this at 802a8008. AXSPB.c clears the nine depop sums in reverse declaration order. */
#include "match/ctx.h"

extern s32 __AXSpbAL, __AXSpbAR, __AXSpbAS;
extern s32 __AXSpbAAL, __AXSpbAAR, __AXSpbAAS;
extern s32 __AXSpbABL, __AXSpbABR, __AXSpbABS;

void __AXSPBInit(void)
{
    __AXSpbAL = __AXSpbAR = __AXSpbAS =
    __AXSpbAAL = __AXSpbAAR = __AXSpbAAS =
    __AXSpbABL = __AXSpbABR = __AXSpbABS = 0;
}
