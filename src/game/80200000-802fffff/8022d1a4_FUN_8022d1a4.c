/* FUN_8022d1a4 @ 8022d1a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d1a4 {
    char p0[0x1c];
    u8 x1c;
} S8022d1a4;
u8 fn_80066434(S8022d1a4 *);

s32 fn_8022d1a4(S8022d1a4 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((fn_80066434(arg0) != 0) && ((u8) arg0->x1c == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
