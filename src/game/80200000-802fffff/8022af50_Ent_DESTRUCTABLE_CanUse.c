/* Ent_DESTRUCTABLE_CanUse @ 8022af50  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022af50 {
    char p0[0x1c];
    u8 x1c;
    char p1d[0x17];
    u32 x34;
} S8022af50;
u8 fn_80066434(S8022af50 *);

s32 Ent_DESTRUCTABLE_CanUse(S8022af50 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if (((u32) arg0->x34 != 0U) && (fn_80066434(arg0) != 0) && ((u8) arg0->x1c == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
