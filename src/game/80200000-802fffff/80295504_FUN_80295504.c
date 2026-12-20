/* FUN_80295504 @ 80295504  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7af0;
s32 fn_80295504(s32 arg0) {
    s32 temp_r0;

    temp_r0 = sda13_m7af0;
    sda13_m7af0 = arg0;
    return temp_r0;
}
