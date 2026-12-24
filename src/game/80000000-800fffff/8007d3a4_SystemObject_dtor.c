/* SystemObject_dtor @ 8007d3a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *fn_80079758(void *, M2C_UNK);
M2C_UNK fn_80268d78(void *);

void *SystemObject_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_80079758(arg0 + 0xB4, -1);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
