/* FUN_800855f8 @ 800855f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7ec8;
s32 fn_800855f8(u32 *arg0) {
    return ((u32) *arg0 >> (sda13_m7ec8 * 2)) & 1;
}
