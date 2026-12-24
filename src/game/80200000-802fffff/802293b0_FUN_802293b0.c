/* FUN_802293b0 @ 802293b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802293b0 {
    char p0[0xfc];
    s32 xfc;
} S802293b0;
u8 fn_8022a3f4(S802293b0 *);

s32 fn_802293b0(S802293b0 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((fn_8022a3f4(arg0) != 0) && ((s32) arg0->xfc == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
