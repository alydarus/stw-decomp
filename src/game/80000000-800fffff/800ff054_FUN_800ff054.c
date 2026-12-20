/* FUN_800ff054 @ 800ff054  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80322EB0[];
M2C_UNK fn_800f45c8();

void *fn_800ff054(void *arg0) {
    fn_800f45c8();
    M2C_FIELD(arg0, s32 *, 0xC) = ((s32)D_80322EB0);
    return arg0;
}
