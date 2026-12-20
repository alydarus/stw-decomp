/* FUN_8017e940 @ 8017e940  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF5 { char pad[5]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
u8 fn_802668d4();
u8 fn_802668e8();
M2C_UNK fn_80266ae0();

void fn_8017e940(char *arg0) {
    s32 *temp_r3;
    s32 *temp_r3_2;
    u8 var_r3;

    temp_r3 = M2C_FIELD(arg0, s32 **, 0);
    if (temp_r3 != NULL) {
        if (fn_802668d4(*temp_r3, M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
            temp_r3_2 = M2C_FIELD(arg0, s32 **, 0);
            if (temp_r3_2 != NULL) {
                var_r3 = fn_802668e8(M2C_FIELD(temp_r3_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x10));
            } else {
                var_r3 = 0;
            }
            if (var_r3 != 0) {
                fn_80266ae0(M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), s32 *, 0));
                M2C_FIELD(M2C_FIELD(arg0, s32 **, 0), f32 *, 4) = (f32) (0.0f);
            }
        }
        M2C_FIELD(arg0, s32 **, 0) = NULL;
    }
    ((struct BF5 *)arg0)->b0 = 0;
}
