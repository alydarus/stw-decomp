/* DebugFont_SetScreenSize @ 80290fe4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m5ff8;
extern s32 sda13_m6000;
void DebugFont_SetScreenSize(s32 arg0, s32 arg1) {
    sda13_m5ff8 = arg0;
    sda13_m6000 = arg1;
}
