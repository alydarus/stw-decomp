/* FUN_8022e33c @ 8022e33c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80066724(M2C_UNK, s32);
u8 *fn_8022e33c(char *arg0, u8 *arg1) {
    M2C_FIELD(arg0, u8 *, 0x34) = (u8) (*arg1 != 0);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x34) != 0) {
        fn_80066724((s32) arg0, 0);
    }
    return arg1 + 1;
}
