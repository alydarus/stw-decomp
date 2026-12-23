/* FUN_80261b88 @ 80261b88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80261BF0[];
extern char D_80261BEC[];
M2C_UNK __construct_array(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_80261b88(s32 arg0) {
    __construct_array(arg0 + 0x20, ((s32)D_80261BF0), 0, 0x20, 4);
    __construct_array(arg0 + 0xA0, ((s32)D_80261BEC), 0, 0x24, 1);
    return arg0;
}
