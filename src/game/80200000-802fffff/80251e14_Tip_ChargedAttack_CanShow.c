/* Tip_ChargedAttack_CanShow @ 80251e14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
extern Character *sda13_m7708;
extern char D_80448BC0[];
extern char D_80449338[];
u8 PowerState_is_meter_over_threshold(void *);
s32 Tip_RaiseUseCount(void *, u16);
s32 Tip_ChargedAttack_CanShow(char *arg0) {
    Tip_RaiseUseCount(arg0, (*(u16 *)(D_80448BC0 + 1890)));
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
    if (PowerState_is_meter_over_threshold(sda13_m7708->power) != 0) {
        return ((u8) (*(u8 *)(D_80448BC0 + 242)) >> 5U) & 1;
    }
    return 0;
}
