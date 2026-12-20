/* FUN_801315d0 @ 801315d0  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B */
#include "match/ctx.h"
struct BF4c { char pad[76]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
void fn_801315d0(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    ((struct BF4c *)arg0)->b0 = 0;
    ((struct BF4c *)arg0)->b2 = 0;
    if (M2C_FIELD(arg0, f32 *, 0x48) > (0.0f)) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s8 *, 0x4E) = 3;
        return;
    }
    if (!(((u8) M2C_FIELD(arg0, u8 *, 0x4C) >> 7U) & 1)) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s8 *, 0x4E) = 0;
        return;
    }
    if (((u8) M2C_FIELD(M2C_FIELD(arg0, char **, 0x2C), u8 *, 0x30C) >> 5U) & 1) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0x1F;
        M2C_FIELD(arg0, s8 *, 0x4E) = 2;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x4E) = 1;
}
