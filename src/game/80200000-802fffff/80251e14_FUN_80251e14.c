/* FUN_80251e14 @ 80251e14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80251e14 {
    char p0[0xc0];
    s32  xc0;
} S80251e14;
extern S80251e14 *sda13_m7708;
extern char D_80448BC0[];
extern char D_80449338[];
u8 PowerState_is_meter_over_threshold(s32);
s32 fn_802562fc(s32, u16);
s32 fn_80251e14(s32 arg0) {
    fn_802562fc(arg0, (*(u16 *)(D_80448BC0 + 1890)));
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
    if (PowerState_is_meter_over_threshold(sda13_m7708->xc0) != 0) {
        return ((u8) (*(u8 *)(D_80448BC0 + 242)) >> 5U) & 1;
    }
    return 0;
}
