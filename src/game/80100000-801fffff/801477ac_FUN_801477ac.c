/* FUN_801477ac @ 801477ac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801477ac(char *arg0, f32 farg0, f32 farg1, f32 farg2) {
    f32 temp_f4;

    if (!(farg1 <= (0.00999999978f))) {
        M2C_FIELD(arg0, f32 *, 0x14) = farg0;
        M2C_FIELD(arg0, f32 *, 0x10) = farg0;
        temp_f4 = (1.0f);
        M2C_FIELD(arg0, f32 *, 0x18) = farg1;
        M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (0.100000001f);
        M2C_FIELD(arg0, f32 *, 0x20) = temp_f4;
        M2C_FIELD(arg0, f32 *, 0x24) = temp_f4;
        M2C_FIELD(arg0, f32 *, 0x28) = temp_f4;
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (0.0f);
        M2C_FIELD(arg0, f32 *, 0x30) = (f32) (150.0f);
        M2C_FIELD(arg0, f32 *, 0x34) = farg2;
    }
}
