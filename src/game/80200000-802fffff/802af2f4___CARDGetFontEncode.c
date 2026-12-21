/* __CARDGetFontEncode @ 802af2f4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin CARDBios.c: __CARDEncode is the halfword passed to __CARDFormatRegionAsync by CARDFormatAsync (802b345c). */
#include "match/ctx.h"

extern u16 __CARDEncode;

u16 __CARDGetFontEncode(void)
{
    return __CARDEncode;
}
