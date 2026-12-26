/* Tip_PowerShotgun_CanShow @ 8025273c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
extern Character *sda13_m7708;    /* the player */
extern f32 sda13_m8000;    /* frames per second */
u8 PlayerProgress_HasPowerAttack(struct PlayerProgress *, int);
u8 PowerState_is_power_ready(struct PowerState *);
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 CanShow__16Tip_PowerShotgunFv(Tip *tip) {
    Tip_RaiseUseCount(tip, D_80448BC0.power_shotgun_shots);
    if (tip->shown != 0) {
        return 0;
    }
    if (D_80449338[tip->number] >= 3) {
        return 0;
    }
    if (!D_80448BC0.flags753.b4) {
        return 0;
    }
    if (D_80448BC0.hits_landed < 15) {
        return 0;
    }
    if (D_80449338[16] < 3) {
        return 0;
    }
    if (D_80449338[17] < 3) {
        return 0;
    }
    if (D_80449338[18] < 3) {
        return 0;
    }
    if (PlayerProgress_HasPowerAttack(sda13_m7708->progress, 4) == 0) {
        return 0;
    }
    if (PowerState_is_power_ready(sda13_m7708->power) == 0) {
        tip->frames = 0;
        return 0;
    }
    tip->frames++;
    if ((f32) tip->frames < 10.0f * sda13_m8000) {
        return 0;
    }
    return (D_80448BC0.situation >> 3) & 1;
}
