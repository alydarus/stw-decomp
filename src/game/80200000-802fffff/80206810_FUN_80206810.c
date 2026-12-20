/* FUN_80206810 @ 80206810  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
M2C_UNK fn_80046ad0(s32);

void fn_80206810(char *arg0) {
    fn_80046ad0(M2C_FIELD(arg0, s32 *, 0x20));
    ((BF8 *)((char *)(arg0) + 0x54))->b5 = 1;
    ((BF8 *)((char *)(arg0) + 0x54))->b4 = 0;
}
