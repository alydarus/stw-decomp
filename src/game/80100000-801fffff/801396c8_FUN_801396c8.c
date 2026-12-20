/* FUN_801396c8 @ 801396c8  EXACT GC/2.7 -O4,s (passthru [(0, 1)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_80136abc();

void fn_801396c8(char *arg0) {
    u8 var_r0;
    char *temp_r5;

    temp_r5 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r5, s32 *, 0xD4) = 0x040BA23A;
    if (M2C_FIELD(temp_r5, s32 *, 0xD0) & 0x040BA23A) {
        var_r0 = M2C_FIELD(temp_r5, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_80136abc(arg0);
    }
}
