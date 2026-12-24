/* HittableObject_IsAlive @ 8022a3f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a3f4 {
    char p0[0x34];
    u32 health;
} S8022a3f4;
u8 Entity_parent_allows(S8022a3f4 *);

s32 HittableObject_IsAlive(S8022a3f4 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((Entity_parent_allows(arg0) != 0) && ((u32) arg0->health != 0U)) {
        var_r31 = 1;
    }
    return var_r31;
}
