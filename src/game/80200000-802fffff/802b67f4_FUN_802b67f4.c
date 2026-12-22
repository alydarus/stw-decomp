/* FUN_802b67f4 @ 802b67f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GXGetOverflowCount (Dolphin SDK GXFifo.c, see 802b67e4): sda13_m5b70 is __GXOverflowCount. */
#include "match/ctx.h"
extern s32 sda13_m5b70;
s32 GXGetOverflowCount(void) {
    return sda13_m5b70;
}
