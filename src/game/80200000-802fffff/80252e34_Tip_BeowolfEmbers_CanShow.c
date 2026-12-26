/* Tip_BeowolfEmbers_CanShow @ 80252e34  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0xc of the class table 8033d980. */
#include "match/hints.h"
/* A hint of the game screen (table 8033d980, slot +0xc: may it be shown now?). Global state and counters as in 80252b20. */
extern Hints D_80448bc0;
extern u32 D_80449338[];
u8 CanShow__17Tip_BeowolfEmbersFv(Tip *hint) {
    if (hint->shown) return 0;
    if (!D_80448bc0.flags753.b1) return 0;
    if (D_80449338[hint->number] >= 3) return 0;
    if (D_80448bc0.flags753.b2 && D_80448bc0.bow_shots != hint->last_value) {
        D_80449338[30] = 3;
        return 0;
    }
    hint->last_value = D_80448bc0.bow_shots;
    if (D_80448bc0.boss_situations < 3) return 0;
    return D_80448bc0.flags753.b2 != 0;
}
