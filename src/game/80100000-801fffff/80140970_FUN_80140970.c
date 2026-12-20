/* FUN_80140970 @ 80140970  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8013ee14(char *);
M2C_UNK fn_801409d8(char *);
M2C_UNK fn_8014172c();

void fn_80140970(char *arg0, u32 arg1) {
    f32 temp_f0;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) != arg1) {
        fn_8014172c();
        M2C_FIELD(arg0, u32 *, 0x3C) = arg1;
        if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) != 0U) {
            fn_801409d8(arg0);
            temp_f0 = (0.0f);
            M2C_FIELD(arg0, f32 *, 0x58) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0x5C) = temp_f0;
        }
        fn_8013ee14(arg0);
    }
}
