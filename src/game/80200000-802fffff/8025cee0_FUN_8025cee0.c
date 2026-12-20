/* FUN_8025cee0 @ 8025cee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800668a0();

void fn_8025cee0(char *arg0, u8 arg1) {
    if (arg1 != 0) {
        fn_800668a0();
        M2C_FIELD(arg0, s8 *, 0x42E) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
}
