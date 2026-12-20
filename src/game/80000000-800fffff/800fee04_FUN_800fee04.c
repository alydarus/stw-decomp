/* FUN_800fee04 @ 800fee04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80322E8C[];
M2C_UNK fn_800f45c8();

void *fn_800fee04(void *arg0) {
    fn_800f45c8();
    M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_80322E8C);
    return arg0;
}
