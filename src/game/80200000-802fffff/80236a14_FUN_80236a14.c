/* FUN_80236a14 @ 80236a14  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80236a90(s32);
u8 fn_80237218(s32);
int fn_80238db0(s32);
M2C_UNK fn_80238dec(s32);
M2C_UNK fn_80238e28(s32);
M2C_UNK fn_80238e64(s32);

int fn_80236a14(s32 arg0, f32 unused) {
    u8 temp_r31;

    temp_r31 = fn_80237218(arg0);
    if (fn_80236a90(arg0) != 0) {
        if (temp_r31 != 0) {
            fn_80238e64(arg0);
            return;
        }
        fn_80238e28(arg0);
        return;
    }
    if (temp_r31 != 0) {
        fn_80238dec(arg0);
        return;
    }
    return fn_80238db0(arg0);
}
