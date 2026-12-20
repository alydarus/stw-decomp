/* FUN_8014a9a4 @ 8014a9a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8014aa84(char *);
M2C_UNK fn_8014abe8();

void fn_8014a9a4(char *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) == 5) {
        M2C_FIELD(arg0, s32 *, 0x38) = 2;
        fn_8014abe8();
        fn_8014aa84(arg0);
    }
}
