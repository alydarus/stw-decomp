/* FUN_800ee5a4 @ 800ee5a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80323238[];
M2C_UNK fn_800f43e4(s32 *);

void *fn_800ee5a4(void *arg0) {
    fn_800f43e4(arg0);
    M2C_FIELD(arg0, s32 *, 0) = ((s32)D_80323238);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    return arg0;
}
