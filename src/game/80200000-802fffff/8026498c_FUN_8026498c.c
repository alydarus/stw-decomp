/* FUN_8026498c @ 8026498c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80297d50();
M2C_UNK fn_80297d78(s32);
M2C_UNK fn_8029c75c(char *);
M2C_UNK fn_802a8338(u32);

void fn_8026498c(char *arg0) {
    s32 temp_r31;

    M2C_FIELD(arg0, s16 *, 0x82) = 0;
    M2C_FIELD(arg0, s16 *, 0x80) = 0;
    temp_r31 = fn_80297d50();
    if ((u32) M2C_FIELD(arg0, u32 *, 0) != 0U) {
        fn_8029c75c(arg0 + 4);
        fn_802a8338(M2C_FIELD(arg0, u32 *, 0));
        M2C_FIELD(arg0, u32 *, 0) = 0U;
    }
    fn_80297d78(temp_r31);
}
