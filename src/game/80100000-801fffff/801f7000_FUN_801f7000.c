/* FUN_801f7000 @ 801f7000  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801f7260(s32);
M2C_UNK fn_801f76e0(s32);

void fn_801f7000(char *arg0) {
    fn_801f7260(M2C_FIELD(arg0, s32 *, 0));
    fn_801f76e0(M2C_FIELD(arg0, s32 *, 4));
    *M2C_FIELD(arg0, s8 **, 8) = 0;
}
