/* FUN_802524b4 @ 802524b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802524b4 {
    char p0[0xbc];
    void *xbc;
} S802524b4;
extern S802524b4 *sda13_m7708;
extern char D_80448BC0[];
extern char D_80449338[];
s32 fn_802562fc(s32, u16);
s32 fn_802524b4(s32 arg0) {
    fn_802562fc(arg0, (*(u16 *)(D_80448BC0 + 1902)));
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return 0;
    }
    if ((u32) (*(u32 *)(((M2C_FIELD(arg0, s32 *, 0x10) * 4) + ((s32)D_80449338)))) >= 3U) {
        return 0;
    }
    if (!(((u8) (*(u8 *)(D_80448BC0 + 1875)) >> 3U) & 1)) {
        return 0;
    }
    if ((u16) (*(u16 *)(D_80448BC0 + 1856)) < 0xFU) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 0)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 4)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 20)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 24)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 40)) < 3U) {
        return 0;
    }
    if ((s16) M2C_FIELD(sda13_m7708->xbc, s32 *, 0x2C) == 0) {
        return 0;
    }
    return ((u8) (*(u8 *)(D_80448BC0 + 242)) >> 3U) & 1;
}
