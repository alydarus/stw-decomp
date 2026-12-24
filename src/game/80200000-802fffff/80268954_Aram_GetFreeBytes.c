/* Aram_GetFreeBytes @ 80268954  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61cc;
extern s32 sda13_m61d0;
s32 Aram_GetFreeBytes(void) {
    return sda13_m61cc - sda13_m61d0;
}
