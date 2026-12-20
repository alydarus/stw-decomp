/* FUN_80234c44 @ 80234c44  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8018072c(char *, s32);
void fn_80234c44(char *arg0) {
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x34);
    if (temp_r3 != NULL) {
        fn_8018072c(temp_r3, (s32) (arg0 + 0x18));
    }
}
