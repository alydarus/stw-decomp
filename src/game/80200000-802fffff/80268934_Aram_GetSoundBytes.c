/* Aram_GetSoundBytes @ 80268934  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61d0;
extern s32 sda13_m61c0;
s32 Aram_GetSoundBytes(void) {
    return sda13_m61d0 - sda13_m61c0;
}
