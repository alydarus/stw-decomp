/* FUN_8012aecc @ 8012aecc  EXACT GC/2.7 -O4,s (passthru [(1, 2)]) - worker B */
#include "match/ctx.h"
M2C_UNK fn_8012af04();

void fn_8012aecc(char *arg0, s32 arg1, s32 arg2) {
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x24), u32 *, 0x520) == 0U) {
        M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
        return;
    }
    fn_8012af04(arg0, arg1, arg2);
}
