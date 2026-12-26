/* 80251760 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CanShow__22Tip_SweepingShieldBashFv */
#include "match/hints.h"
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 CanShow__22Tip_SweepingShieldBashFv(Tip *tip) {
    Tip_RaiseUseCount(tip, D_80448BC0.sweeping_bashes);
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
        u8 situation = D_80448BC0.situation;
        s32 r = 0;
        if (situation & 0x20) { if (situation & 1) r = 1; }
        return r;
    }
    return 0;
}
