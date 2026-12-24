/* FUN_80205d9c @ 80205d9c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80205ff0(void *);
M2C_UNK fn_80268d78(void *);

void *fn_80205d9c(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 8) != 0) {
            fn_80205ff0(arg0 + 8);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
