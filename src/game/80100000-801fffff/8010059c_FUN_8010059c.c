/* FUN_8010059c @ 8010059c  EXACT GC/2.7 -O4,s (passthru [(1, 0), (0, 0)]) - worker B */
#include "match/ctx.h"
extern char D_803115F0[];
M2C_UNK fn_801005f4();
M2C_UNK fn_8010069c();

char *fn_8010059c(char *arg0, s32 arg1, s32 arg2) {
    fn_8010069c(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = ((s32)D_803115F0);
    fn_801005f4(arg0, arg1, arg2);
    return arg0;
}
