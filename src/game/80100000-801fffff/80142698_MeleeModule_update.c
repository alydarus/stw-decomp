/* MeleeModule_update @ 80142698  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80142804(char *);
M2C_UNK fn_80143060(char *);

void fn_80142698(char *arg0) {
    f32 temp_f1;
    u8 var_r0;
    char *temp_r3;
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0xD4) = 0x020E290E;
    if (M2C_FIELD(temp_r4, s32 *, 0xD0) & 0x020E290E) {
        var_r0 = M2C_FIELD(temp_r4, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_80143060(arg0);
    }
    temp_r3 = M2C_FIELD(arg0, char **, 0x28);
    if ((s32) M2C_FIELD(temp_r3, s32 *, 0x11C) == 1) {
        temp_f1 = M2C_FIELD(arg0, f32 *, 0x4C);
        if (temp_f1 > (0.0f)) {
            M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (temp_f1 - M2C_FIELD(temp_r3, f32 *, 0x118));
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
    }
    fn_80142804(arg0);
}
