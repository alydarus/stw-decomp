/* EntLoad_UNKNOWN_184_helper1 @ 802339b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_802339b0(char *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, f32 farg0, f32 farg1) {
    f32 temp_f1;
    f32 temp_f2;

    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (farg0 - farg1);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x20);
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (temp_f2 * temp_f2);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (farg0 + farg1);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x24);
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (temp_f1 * temp_f1);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg3;
    M2C_FIELD(arg0, s32 *, 0x34) = arg4;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) (-1.0f);
}
