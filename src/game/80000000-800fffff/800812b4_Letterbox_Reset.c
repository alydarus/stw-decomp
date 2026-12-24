/* Letterbox_Reset @ 800812b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m73e4;
extern s32 sda13_m73e8;
void Letterbox_Reset(void) {
    sda13_m73e4 = 0;
    sda13_m73e8 = 0;
}
