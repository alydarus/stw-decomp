/* FUN_80288628 @ 80288628  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80316CD0[];
extern char D_80316CC4[];
M2C_UNK fn_80268d78(char *);

char *fn_80288628(char *arg0, s16 arg1) {
    if (arg0 != NULL) {
        if (((arg0 + 0x14) != 0) && ((arg0 + 0x14) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x1C) = ((s32)D_80316CD0);
            if ((arg0 + 0x14) != 0) {
                M2C_FIELD(arg0, s32 *, 0x1C) = ((s32)D_80316CC4);
            }
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
