/* RoundTimer_dtor @ 800c6090  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void Hide__10RoundTimerFv(void *);
M2C_UNK fn_80268d78(void *);

void *RoundTimer_dtor(void *arg0, s16 arg1) {
    if (arg0 != 0) {
        Hide__10RoundTimerFv(arg0);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
