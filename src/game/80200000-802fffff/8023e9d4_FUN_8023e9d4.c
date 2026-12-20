/* FUN_8023e9d4 @ 8023e9d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8023ec04();
M2C_UNK fn_8023ece8(char *);
u8 fn_8023ee1c(char *);

void fn_8023e9d4(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0) != 0) {
        fn_8023ec04();
        M2C_FIELD(arg0, u8 *, 0) = 0U;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 1) != 0) {
        if (fn_8023ee1c(arg0) != 0) {
            fn_8023ece8(arg0);
        }
        M2C_FIELD(arg0, u8 *, 1) = 0U;
    }
}
