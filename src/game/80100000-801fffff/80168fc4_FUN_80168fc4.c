/* FUN_80168fc4 @ 80168fc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80169038();
M2C_UNK fn_801697fc(char *);

void fn_80168fc4(char *arg0) {
    f32 temp_f0;

    fn_80169038();
    fn_801697fc(arg0);
    if (((u8) M2C_FIELD(arg0, u8 *, 0x2C) != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x14) != 0)) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        temp_f0 = (0.0f);
        M2C_FIELD(arg0, f32 *, 4) = (f32) (1000.0f);
        M2C_FIELD(arg0, f32 *, 8) = temp_f0;
        M2C_FIELD(arg0, f32 *, 0xC) = temp_f0;
        M2C_FIELD(arg0, s8 *, 0x15) = 1;
        M2C_FIELD(arg0, s8 *, 0x39) = 0;
    }
}
