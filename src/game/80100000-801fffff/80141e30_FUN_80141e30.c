/* FUN_80141e30 @ 80141e30  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), 'bitf']) - worker B */
#include "match/ctx.h"
struct BF64 { char pad[100]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BF79 { char pad[121]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
M2C_UNK fn_8009f5e8();
M2C_UNK fn_80142738();

void fn_80141e30(char *arg0) {
    ((struct BF64 *)arg0)->b5 = 0;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        M2C_FIELD(arg0, s8 *, 0x7A) = 0;
        M2C_FIELD(arg0, s8 *, 0x7B) = 0;
        ((struct BF79 *)arg0)->b4 = 0;
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (1.00000002e+30f);
        M2C_FIELD(arg0, u8 *, 0x78) = 0U;
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    fn_80142738(arg0, 1);
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), s32 *, 0x138) == 0) {
        fn_8009f5e8(M2C_FIELD(arg0, s32 *, 0x2C) + 0x310);
    }
}
