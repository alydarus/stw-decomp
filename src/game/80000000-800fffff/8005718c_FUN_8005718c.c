/* FUN_8005718c @ 8005718c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_800570f0[];
extern char fn_8005712c[];
extern char fn_80059064[];
extern char fn_80059028[];
M2C_UNK fn_80057284(s32);
M2C_UNK __construct_array(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 fn_8005718c(s32 arg0) {
    __construct_array(arg0 + 4, ((s32)fn_800570f0), ((s32)fn_8005712c), 0x18, 0xF);
    __construct_array(arg0 + 0x170, ((s32)fn_80059064), ((s32)fn_80059028), 0x14, 4);
    fn_80057284(arg0);
    return arg0;
}
