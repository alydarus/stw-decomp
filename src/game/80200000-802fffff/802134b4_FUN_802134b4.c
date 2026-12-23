/* FUN_802134b4 @ 802134b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char __dt__14Model_803398BCFv[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 __dt__15Effect_80213584Fv(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0xD8) != 0) {
            __destroy_arr(arg0 + 0xD8, ((s32)__dt__14Model_803398BCFv), 0x5C, 0xA0);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
