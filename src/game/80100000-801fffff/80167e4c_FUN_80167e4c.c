/* FUN_80167e4c @ 80167e4c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80167e4c(char *arg0, s32 arg1) {
    f32 temp_f0;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    switch (arg1) {
    case 0:
        temp_f0 = (1.0f);
        M2C_FIELD(arg0, f32 *, 0x14) = temp_f0;
        M2C_FIELD(arg0, f32 *, 0x18) = temp_f0;
        return;
    case 1:
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (3.0f);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (1.0f);
        return;
    case 2:
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (4.5f);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (1.0f);
        return;
    case 3:
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (7.5f);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (3.0f);
        return;
    case 4:
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) (11.0f);
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) (3.0f);
        return;
    }
}
