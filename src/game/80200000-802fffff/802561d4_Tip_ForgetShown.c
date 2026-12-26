/* Tip_ForgetShown @ 802561d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/hints.h"
extern u32 D_80449338[];    /* times each tip has been used; 3 are enough */
void ForgetShown__3TipFv(Tip *tip) {
    tip->shown = 0;
    D_80449338[tip->number] = 0;
}
