/* 80252278 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CanShow__8Tip_RollFv */
#include "match/hints.h"
extern Hints D_80448BC0;
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count);
s32 CanShow__8Tip_RollFv(Tip *tip) {
    u8 r;
    Tip_RaiseUseCount(tip, D_80448BC0.rolls);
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
    if (D_80448BC0.hits_blocked < 2) {
        return 0;
    }
    r = D_80448BC0.flags753.b0 != 0;
    return r;
}
