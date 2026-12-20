/* MeleeModule_state_flank_b @ 80142d60  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80142738();
M2C_UNK fn_80143e74();

s32 fn_80142d60(char *arg0) {
    u8 var_r0;

    if (((u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x3C), u8 *, 0x30C) >> 5U) & 1) {
        M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (0.0f);
    }
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= M2C_FIELD(arg0, f32 *, 0x48)) {
        if ((((u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x3C), u8 *, 0x30C) >> 4U) & 1) && !(((u8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), char **, 0x310), u8 *, 0x79) >> 4U) & 1)) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        fn_80142738(arg0, 8);
        return 1;
    }
    if (M2C_FIELD(arg0, f32 *, 0x50) <= (0.0f)) {
        fn_80143e74(arg0, 0);
    }
    return 0;
}
