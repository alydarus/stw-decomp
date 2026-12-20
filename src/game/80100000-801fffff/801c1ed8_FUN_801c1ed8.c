/* FUN_801c1ed8 @ 801c1ed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801C1F68[];
extern char D_801C1F2C[];
M2C_UNK fn_802c3060(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_801c1ed8(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    fn_802c3060(arg0 + 0x1A8, ((s32)D_801C1F68), ((s32)D_801C1F2C), 0x20, 0x40);
    return arg0;
}
