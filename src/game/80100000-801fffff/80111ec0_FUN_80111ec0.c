/* FUN_80111ec0 @ 80111ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80323154[];
M2C_UNK fn_80101548();

void *fn_80111ec0(void *arg0) {
    fn_80101548();
    M2C_FIELD(arg0, s32 *, 0xEC) = ((s32)D_80323154);
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    return arg0;
}
