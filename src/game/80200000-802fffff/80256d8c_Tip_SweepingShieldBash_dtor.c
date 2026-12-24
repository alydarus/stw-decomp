/* Tip_SweepingShieldBash_dtor @ 80256d8c  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033DCC0[];
extern char D_8033D900[];
M2C_UNK Memory_Free(void **);

void **Tip_SweepingShieldBash_dtor(void **arg0, s16 arg1) {

    if (arg0 != NULL) {
        *arg0 = (D_8033DCC0);
        if (arg0 != NULL) {
            *arg0 = (D_8033D900);
        }
        if (arg1 > 0) {
            Memory_Free(arg0);
        }
    }
    return arg0;
}
