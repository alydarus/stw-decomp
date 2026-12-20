/* FUN_80130bd8 @ 80130bd8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80130bd8(char *arg0) {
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
