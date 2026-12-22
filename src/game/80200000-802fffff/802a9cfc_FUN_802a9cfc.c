/* FUN_802a9cfc @ 802a9cfc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* __AXSPBInit (Dolphin SDK AXSPB.c, see 802a98f8): clears the nine depop sums __AXSpbAL .. __AXSpbABS
   (sda13_m5c38 .. m5c58); the OSReport is debug-only. */
#include "match/ctx.h"

extern s32 sda13_m5c38;
extern s32 sda13_m5c3c;
extern s32 sda13_m5c40;
extern s32 sda13_m5c44;
extern s32 sda13_m5c48;
extern s32 sda13_m5c4c;
extern s32 sda13_m5c50;
extern s32 sda13_m5c54;
extern s32 sda13_m5c58;

void __AXSPBInit(void) {
    sda13_m5c38 = 0;
    sda13_m5c3c = 0;
    sda13_m5c40 = 0;
    sda13_m5c44 = 0;
    sda13_m5c48 = 0;
    sda13_m5c4c = 0;
    sda13_m5c50 = 0;
    sda13_m5c54 = 0;
    sda13_m5c58 = 0;
}
