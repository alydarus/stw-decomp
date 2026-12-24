/* RGB5A1_FromBGR @ 80101158  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u32 fn_801011c4(void *);
s32 ColourBGR_GetGreen(void *);
s32 fn_801011d4(void *);

u16 *RGB5A1_FromBGR(u16 *arg0, void *arg1) {
    *arg0 = (*arg0 & ~0xF800) | ((fn_801011d4(arg1) << 8) & 0xF800);
    *arg0 = (*arg0 & ~0x7C0) | ((ColourBGR_GetGreen(arg1) << 3) & 0x7C0);
    *arg0 = (*arg0 & ~0x3E) | ((fn_801011c4(arg1) >> 2U) & 0x3E);
    return arg0;
}
