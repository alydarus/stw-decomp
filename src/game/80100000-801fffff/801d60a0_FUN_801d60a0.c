/* FUN_801d60a0 @ 801d60a0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801d60a0(char *arg0) {
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) M2C_FIELD(arg0, f32 *, 0x6C);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (M2C_FIELD(arg0, f32 *, 0xD8) + (M2C_FIELD(arg0, f32 *, 0x64) - M2C_FIELD(arg0, f32 *, 0xD0)));
    M2C_FIELD(arg0, f32 *, 0xDC) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC) + (M2C_FIELD(arg0, f32 *, 0x6C) - M2C_FIELD(arg0, f32 *, 0xD4)));
}
