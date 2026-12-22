/* FUN_802af2f4 @ 802af2f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* __CARDGetFontEncode (Dolphin SDK CARDBios.c, right after CARDInit as here): sda13_m5bb8 is __CARDEncode. */
#include "match/ctx.h"
extern u16 sda13_m5bb8;
u16 __CARDGetFontEncode(void) {
    return sda13_m5bb8;
}
