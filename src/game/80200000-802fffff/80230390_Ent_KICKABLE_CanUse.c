/* Ent_KICKABLE_CanUse @ 80230390  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80230390 {
    char p0[0xb8];
    s32 state;
} S80230390;
u8 Entity_is_enabled_with_parents(S80230390 *);

s32 CanUse__12Ent_KICKABLEFPv(S80230390 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((Entity_is_enabled_with_parents(arg0) != 0) && ((s32) arg0->state != 1)) {
        var_r31 = 1;
    }
    return var_r31;
}
