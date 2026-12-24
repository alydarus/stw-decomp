/* FUN_8024377c @ 8024377c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8024373c[];
M2C_UNK fn_80268d78(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *fn_8024377c(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x234) != 0) {
            __destroy_arr(arg0 + 0x234, (fn_8024373c), 0x30, 0x80);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
