/* FUN_8014e3a0 @ 8014e3a0  EXACT GC/2.7 -O4,s (passthru [(1, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_8014ccc4();

void fn_8014e3a0(char *arg0) {
    s32 temp_r0;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x20) != 0U) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
        if ((temp_r0 == 0) || (temp_r0 == 0x14)) {
            M2C_FIELD(arg0, s32 *, 0x58) = 0xC;
            return;
        }
        fn_8014ccc4(arg0, 0xD);
    }
}
