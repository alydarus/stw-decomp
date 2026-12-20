/* FUN_80101798 @ 80101798  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80323390[];
M2C_UNK fn_80101548();

void *fn_80101798(void *arg0) {
    fn_80101548();
    M2C_FIELD(arg0, s32 *, 0xEC) = ((s32)D_80323390);
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    return arg0;
}
