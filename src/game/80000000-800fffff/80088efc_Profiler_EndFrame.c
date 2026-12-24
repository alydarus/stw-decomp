/* Profiler_EndFrame @ 80088efc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m73a4;
extern s32 sda13_m73a8;
s32 OSGetTick();

void Profiler_EndFrame(void) {
    sda13_m73a4 = (s32) (OSGetTick() - sda13_m73a8);
}
