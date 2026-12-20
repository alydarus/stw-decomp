/* FUN_801e1bf8 @ 801e1bf8  EXACT GC/2.7 -O4,s (passthru [(1, 0), (1, 0), (1, 0)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_801e2230();

void fn_801e1bf8(char *arg0) {
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x28), s32 *, 0x134) == 7) {
        fn_801e2230(arg0, 5);
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) == 5) {
        if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) != 0U) {
            fn_801e2230(arg0, 1);
            return;
        }
        fn_801e2230(arg0, 0);
    }
}
