/* FUN_801d9ef4 @ 801d9ef4  EXACT GC/2.7 -O4,s (passthru [(0, 1), (0, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_801d9f38();
M2C_UNK fn_801da028();

void fn_801d9ef4(char *arg0) {
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 0x20);
    if (((u8) M2C_FIELD(temp_r4, u8 *, 0x24C) >> 6U) & 1) {
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0xC4) == 0x23) {
            fn_801d9f38(arg0);
            return;
        }
        fn_801da028();
    }
}
