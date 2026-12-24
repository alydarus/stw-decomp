/* FireballEffect_dtor @ 801a1660  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_801a15e0[];
extern char fn_801a1620[];
M2C_UNK fn_80268d78(void *);
M2C_UNK __destroy_arr(void *, void *, M2C_UNK, M2C_UNK);

void *FireballEffect_dtor(char *arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x124) != 0) {
            __destroy_arr(arg0 + 0x124, (fn_801a15e0), 8, 0x40);
        }
        if ((arg0 + 0x24) != 0) {
            __destroy_arr(arg0 + 0x24, (fn_801a1620), 8, 0x20);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
