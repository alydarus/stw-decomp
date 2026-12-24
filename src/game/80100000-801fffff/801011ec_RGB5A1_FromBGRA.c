/* RGB5A1_FromBGRA @ 801011ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
unsigned char ColourBGRA_GetRed(void *);
unsigned char ColourBGRA_GetGreen(void *);
unsigned char ColourBGRA_GetBlue(void *);

u16 *RGB5A1_FromBGRA(u16 *arg0, void *arg1) {
    *arg0 = (*arg0 & ~0xF800) | ((ColourBGRA_GetBlue(arg1) << 8) & 0xF800);
    *arg0 = (*arg0 & ~0x7C0) | ((ColourBGRA_GetGreen(arg1) << 3) & 0x7C0);
    *arg0 = (*arg0 & ~0x3E) | ((ColourBGRA_GetRed(arg1) >> 2U) & 0x3E);
    return arg0;
}
