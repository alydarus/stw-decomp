/* Tip_RaiseUseCount @ 802562fc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void Tip_RaiseUseCount(Tip *tip, u32 count) {
    if (D_80449338[tip->number] < count) {
        D_80449338[tip->number] = count;
    }
}
