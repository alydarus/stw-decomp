/* Ent_FLAMMABLE_AREA_CanUse @ 8022d1a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022d1a4 {
    char p0[0x1c];
    u8 active;
} S8022d1a4;
u8 Entity_is_enabled_with_parents(S8022d1a4 *);

s32 CanUse__18Ent_FLAMMABLE_AREAFPv(S8022d1a4 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((Entity_is_enabled_with_parents(arg0) != 0) && ((u8) arg0->active == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
