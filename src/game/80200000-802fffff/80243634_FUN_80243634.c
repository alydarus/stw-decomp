/* FUN_80243634 @ 80243634  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80243634(char *arg0) {
    f32 temp_f4;
    f32 temp_f5;

    temp_f4 = (1.0f);
    M2C_FIELD(arg0, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg0, f32 *, 0x10));
    M2C_FIELD(arg0, f32 *, 4) = (f32) (M2C_FIELD(arg0, f32 *, 4) * M2C_FIELD(arg0, f32 *, 0x10));
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg0, f32 *, 0x10));
    temp_f5 = M2C_FIELD(arg0, f32 *, 0x14);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (((temp_f4 - temp_f5) * (temp_f4 - ((f32) M2C_FIELD(arg0, s32 *, 0x1C) / (f32) M2C_FIELD(arg0, s32 *, 0x18)))) + temp_f5);
}
