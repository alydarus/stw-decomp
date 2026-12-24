/* RGB5A1_FromBGR @ 80101158  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
unsigned char ColourBGR_GetRed(void *);
unsigned char ColourBGR_GetGreen(void *);
unsigned char ColourBGR_GetBlue(void *);

u16 *RGB5A1_FromBGR(u16 *arg0, void *arg1) {
    *arg0 = (*arg0 & ~0xF800) | ((ColourBGR_GetBlue(arg1) << 8) & 0xF800);
    *arg0 = (*arg0 & ~0x7C0) | ((ColourBGR_GetGreen(arg1) << 3) & 0x7C0);
    *arg0 = (*arg0 & ~0x3E) | ((ColourBGR_GetRed(arg1) >> 2U) & 0x3E);
    return arg0;
}
