/* FUN_800c529c @ 800c529c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_800c529c(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x20) == 6) || (farg0 < M2C_FIELD(arg0, f32 *, 0x18))) {
        M2C_FIELD(arg0, f32 *, 0x18) = farg0;
        M2C_FIELD(arg0, f32 *, 0x1C) = farg1;
        M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    }
}
