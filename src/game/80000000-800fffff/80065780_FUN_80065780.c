/* FUN_80065780 @ 80065780  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800657d4();
M2C_UNK fn_80268d78(char *);

char *fn_80065780(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        if ((u8) M2C_FIELD(arg0, u8 *, 0x24) != 0) {
            fn_800657d4();
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
