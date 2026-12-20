/* FUN_802a86b0 @ 802a86b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m5cbc;
extern char D_80458A20[];
void fn_802a86b0(s32 *arg0) {
    *arg0 = (sda13_m5cbc * 0x780) + ((s32)D_80458A20) + 0x500;
}
