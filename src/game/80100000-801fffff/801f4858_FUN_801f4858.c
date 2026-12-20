/* FUN_801f4858 @ 801f4858  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
f64 fn_802d17a8(f32);
f64 fn_802d1d10();

void fn_801f4858(char *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) fn_802d1d10();
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) fn_802d17a8(farg0);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) / M2C_FIELD(arg0, f32 *, 0x1C));
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) ((1.0f) / M2C_FIELD(arg0, f32 *, 0x20));
}
