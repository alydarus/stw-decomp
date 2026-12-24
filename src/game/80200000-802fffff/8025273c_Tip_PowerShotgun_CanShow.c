/* Tip_PowerShotgun_CanShow @ 8025273c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
extern Character *sda13_m7708;
extern f32 sda13_m8000;
extern char D_80448BC0[];
extern char D_80449338[];
u8 PlayerProgress_IsWeaponEnabled(void *, s32);
u8 PowerState_is_rage_full(void *);
s32 Tip_RaiseUseCount(void *, u16);
s32 Tip_PowerShotgun_CanShow(char *arg0) {
    Tip_RaiseUseCount(arg0, (*(u16 *)(D_80448BC0 + 1906)));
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
    if ((u32) (*(u32 *)(D_80449338 + 64)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 68)) < 3U) {
        return 0;
    }
    if ((u32) (*(u32 *)(D_80449338 + 72)) < 3U) {
        return 0;
    }
    if (PlayerProgress_IsWeaponEnabled(sda13_m7708->progress, 4) == 0) {
        return 0;
    }
    if (PowerState_is_rage_full(sda13_m7708->power) == 0) {
        M2C_FIELD(arg0, u32 *, 0x14) = 0U;
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0x14) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) + 1);
    if ((f32) M2C_FIELD(arg0, u32 *, 0x14) < ((10.0f) * sda13_m8000)) {
        return 0;
    }
    return ((u8) (*(u8 *)(D_80448BC0 + 242)) >> 3U) & 1;
}
