/* Aram_GetAnimBytes @ 80268944  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m61bc;
extern s32 sda13_m61cc;
s32 Aram_GetAnimBytes(void) {
    return sda13_m61bc - sda13_m61cc;
}
