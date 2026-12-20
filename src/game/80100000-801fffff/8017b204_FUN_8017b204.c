/* FUN_8017b204 @ 8017b204  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(s32);

s32 fn_8017b204(char *arg0, s32 arg1) {
    return fn_80066434(M2C_FIELD(arg0, s32 *, 0x28) + (arg1 * 0x13C)) == 0;
}
