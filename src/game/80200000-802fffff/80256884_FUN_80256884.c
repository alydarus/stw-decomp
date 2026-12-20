/* FUN_80256884 @ 80256884  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033DB00[];
extern char D_8033D900[];
M2C_UNK fn_80268d78(s32 *);

s32 *fn_80256884(s32 *arg0, s16 arg1) {

    if (arg0 != NULL) {
        *arg0 = ((s32)D_8033DB00);
        if (arg0 != NULL) {
            *arg0 = ((s32)D_8033D900);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
