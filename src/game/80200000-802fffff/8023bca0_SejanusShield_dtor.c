/* SejanusShield_dtor @ 8023bca0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char fn_8023bcfc[];
s32 __destroy_arr(void *, void *, M2C_UNK, s32);
M2C_UNK fn_80268d78(void *);

void *__dt__13SejanusShieldFv(void *arg0, s16 arg1) {

    if (arg0 != 0) {
        if (arg0 != 0) {
            __destroy_arr(arg0, (fn_8023bcfc), 0x6C, 0x14);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
