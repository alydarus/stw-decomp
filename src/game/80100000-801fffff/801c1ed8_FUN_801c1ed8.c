/* FUN_801c1ed8 @ 801c1ed8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_801C1F68[];
extern char fn_801c1f2c[];
M2C_UNK __construct_array(char *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

char *fn_801c1ed8(char *arg0) {
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    __construct_array(arg0 + 0x1A8, ((s32)D_801C1F68), ((s32)fn_801c1f2c), 0x20, 0x40);
    return arg0;
}
