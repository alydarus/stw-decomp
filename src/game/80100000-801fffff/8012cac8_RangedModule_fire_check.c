/* RangedModule_fire_check @ 8012cac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8012cac8(char *arg0) {
    f32 temp_f1;
    f32 temp_f1_2;

    temp_f1 = M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), f32 *, 0x320);
    if (temp_f1 < (6.25f)) {
        M2C_FIELD(arg0, u8 *, 0x48) = 1U;
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    }
    if (((u8) M2C_FIELD(arg0, u8 *, 0x48) != 0) && (temp_f1 < (25.0f))) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    }
    temp_f1_2 = M2C_FIELD(arg0, f32 *, 0x44);
    if (temp_f1_2 > (0.0f)) {
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (temp_f1_2 - M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), f32 *, 0x118));
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x48) = 0U;
    M2C_FIELD(arg0, s16 *, 0x38) = 0x3C;
}
