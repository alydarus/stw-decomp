/* FUN_801fd120 @ 801fd120  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_801fd1a8[];
extern char fn_801fd1a4[];
extern char fn_801fd1a0[];
M2C_UNK __construct_array(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_801fd120(s32 arg0) {
    __construct_array(arg0 + 0x50, ((s32)fn_801fd1a8), 0, 0x28, 8);
    __construct_array(arg0 + 0x190, ((s32)fn_801fd1a4), 0, 0x2C, 8);
    __construct_array(arg0 + 0x2F0, ((s32)fn_801fd1a0), 0, 0x28, 8);
    return arg0;
}
