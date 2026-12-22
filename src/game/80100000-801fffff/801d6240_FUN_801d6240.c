/* FUN_801d6240 @ 801d6240  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800498c0(char *, char *, s32);
M2C_UNK fn_800498e8(char *);
u8 FUN_800669d8();
M2C_UNK fn_801d62c8(char *, char *);

void fn_801d6240(char *arg0, char *arg1, u8 arg2) {
    if ((FUN_800669d8() != 0) && (arg1 != NULL)) {
        if ((s32) M2C_FIELD(arg1, s32 *, 0xC4) == 0) {
            fn_800498e8(arg1);
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
            if (arg2 != 0) {
                fn_800498c0(arg1, arg0, M2C_FIELD(arg0, s32 *, 0xB0));
            }
        } else {
            fn_801d62c8(arg0, arg1);
        }
    }
}
