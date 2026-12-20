/* FUN_80256de8 @ 80256de8  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033DCE0[];
extern char D_8033D900[];
M2C_UNK fn_80268d78(s32 *);

s32 *fn_80256de8(s32 *arg0, s16 arg1) {

    if (arg0 != NULL) {
        *arg0 = ((s32)D_8033DCE0);
        if (arg0 != NULL) {
            *arg0 = ((s32)D_8033D900);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
