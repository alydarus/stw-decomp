/* FUN_801dd9dc @ 801dd9dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80023978(char *, f32);
f64 fn_802d1ea0(char *, f32, f32, f32);

void fn_801dd9dc(char *arg0) {
    f32 temp_f3;
    u8 temp_r3;
    char *temp_r3_2;
    char *temp_r3_3;
    char *temp_r4;

    temp_r3 = M2C_FIELD(arg0, u8 *, 0x3A);
    if ((temp_r3 >> 7U) & 1) {
        temp_r4 = M2C_FIELD(arg0, char **, 0x18);
        if ((temp_r4 != NULL) && ((temp_r3 >> 3U) & 1)) {
            temp_r3_2 = M2C_FIELD(arg0, char **, 4);
            temp_f3 = M2C_FIELD(temp_r4, f32 *, 0x14);
            fn_80023978(arg0, (f32) fn_802d1ea0(temp_r3_2, temp_f3 - M2C_FIELD(temp_r3_2, f32 *, 0x14), M2C_FIELD(temp_r4, f32 *, 0x1C) - M2C_FIELD(temp_r3_2, f32 *, 0x1C), temp_f3));
            return;
        }
    }
    temp_r3_3 = M2C_FIELD(M2C_FIELD(arg0, char **, 4), char **, 0xBC);
    if (((u8) M2C_FIELD(temp_r3_3, u8 *, 0) >> 7U) & 1) {
        fn_80023978(arg0, M2C_FIELD(temp_r3_3, f32 *, 4));
    }
}
