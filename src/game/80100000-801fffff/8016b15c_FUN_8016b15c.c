/* FUN_8016b15c @ 8016b15c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8016b1d0();
M2C_UNK fn_8016b270();

void fn_8016b15c(char *arg0, char *arg1, char *arg2) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x44) != 0U) {
        fn_8016b270();
    } else {
        fn_8016b1d0();
    }
    M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg2, f32 *, 0) + M2C_FIELD(arg0, f32 *, 0x50));
    M2C_FIELD(arg2, f32 *, 4) = (f32) (M2C_FIELD(arg2, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x54));
    M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg2, f32 *, 8) + M2C_FIELD(arg0, f32 *, 0x58));
}
