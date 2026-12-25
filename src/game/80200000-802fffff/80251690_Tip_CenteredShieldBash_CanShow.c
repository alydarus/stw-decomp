/* Tip_CenteredShieldBash_CanShow @ 80251690  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 CanShow__22Tip_CenteredShieldBashFv(Tip *tip) {
    Tip_RaiseUseCount(tip, D_80448BC0.centered_bashes);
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
    if (D_80449338[1] >= 3) {
        return (D_80448BC0.situation >> 5) & 1;
    }
    return 0;
}
