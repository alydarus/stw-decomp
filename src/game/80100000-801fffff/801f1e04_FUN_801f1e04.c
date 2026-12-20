/* FUN_801f1e04 @ 801f1e04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801f4df4(char *, f32 *, f32 *, f32, f32);

void fn_801f1e04(char *arg0, f32 farg0) {
    f32 spC;
    f32 sp8;
    f32 temp_f1;
    f32 temp_f2;

    temp_f2 = farg0 * M2C_FIELD(arg0, f32 *, 0xD8);
    spC = temp_f2;
    temp_f1 = farg0 * M2C_FIELD(arg0, f32 *, 0xD4);
    sp8 = temp_f1;
    spC = temp_f2 + M2C_FIELD(arg0, f32 *, 0xBC);
    sp8 = temp_f1 + M2C_FIELD(arg0, f32 *, 0xC4);
    fn_801f4df4(arg0 + 0xBC, &spC, &sp8, temp_f1, temp_f2);
    M2C_FIELD(arg0, f32 *, 0x50) = spC;
    M2C_FIELD(arg0, f32 *, 0x54) = sp8;
}
