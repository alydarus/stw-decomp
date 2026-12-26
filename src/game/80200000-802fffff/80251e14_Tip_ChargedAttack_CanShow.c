/* Tip_ChargedAttack_CanShow @ 80251e14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
extern Character *sda13_m7708;    /* the player */
u8 PowerState_is_meter_over_threshold(struct PowerState *);
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 CanShow__17Tip_ChargedAttackFv(Tip *tip) {
    Tip_RaiseUseCount(tip, D_80448BC0.charged_attacks);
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
    if (PowerState_is_meter_over_threshold(sda13_m7708->power) != 0) {
        return (D_80448BC0.situation >> 5) & 1;
    }
    return 0;
}
