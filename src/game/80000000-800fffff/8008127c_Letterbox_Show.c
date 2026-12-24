/* Letterbox_Show @ 8008127c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m73e8;
extern s32 sda13_m73e4;
void Letterbox_Show(void) {
    if ((s32) sda13_m73e8 < 0x40) {
        sda13_m73e4 = 2;
    }
}
