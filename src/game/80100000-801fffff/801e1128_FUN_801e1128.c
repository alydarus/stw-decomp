/* FUN_801e1128 @ 801e1128  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BFde { char pad[222]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK fn_801e2fa8();

void fn_801e1128(char *arg0, s32 arg1) {
    if (((u8) M2C_FIELD(arg0, u8 *, 0xDE) >> 7U) & 1) {
        fn_801e2fa8(M2C_FIELD(arg0, s32 *, 0x28), 8, 0);
        ((struct BFde *)arg0)->b0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) (0.0f);
}
