/* Tip_ShotGun_CanShow @ 802524b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
struct PlayerProgress { char p0[0x2c]; int arrows; };
extern Character *sda13_m7708;    /* the player */
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 Tip_ShotGun_CanShow(Tip *tip) {
    Tip_RaiseUseCount(tip, D_80448BC0.shotgun_shots);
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
    if (D_80449338[0] < 3) {
        return 0;
    }
    if (D_80449338[1] < 3) {
        return 0;
    }
    if (D_80449338[5] < 3) {
        return 0;
    }
    if (D_80449338[6] < 3) {
        return 0;
    }
    if (D_80449338[10] < 3) {
        return 0;
    }
    if ((s16) sda13_m7708->progress->arrows == 0) {
        return 0;
    }
    return (D_80448BC0.situation >> 3) & 1;
}
