/* FUN_80239250 @ 80239250  EXACT with GC/2.7 -O4,s (variant cfield) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
s32 fn_80239728(s32, s32);
void fn_80239250(const char *arg0) {
    fn_80239728((s32) arg0, M2C_FIELD(M2C_CFIELDP(arg0, 4), s32 *, 0x1AC));
}
