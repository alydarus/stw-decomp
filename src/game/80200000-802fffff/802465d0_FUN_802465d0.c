/* FUN_802465d0 @ 802465d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_80246590[];
M2C_UNK fn_80268d78(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *fn_802465d0(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x6C) != 0) {
            __destroy_arr(arg0 + 0x6C, (fn_80246590), 0x2C, 0x10);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
