/* FUN_80079474 @ 80079474  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7498;
extern char D_80385970[];
s32 fn_80079474(s32 arg0) {
    s32 temp_r0;

    temp_r0 = sda13_m7498;
    switch (temp_r0) {
    case 0:
        return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 6U) & 1;
    case 1:
        return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 5U) & 1;
    case 2:
        return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 4U) & 1;
    case 3:
        return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 5U) & 1;
    case 4:
        return ((u8) M2C_FIELD(((arg0 * 0xC) + ((s32)D_80385970)), u8 *, 1) >> 4U) & 1;
    default:
        return 0;
    }
}
