/* FUN_8028f4f8 @ 8028f4f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80358F58[];
M2C_UNK fn_80056090(s32);
M2C_UNK fn_80056358(s32);

void fn_8028f4f8(char *arg0, s32 arg1) {
    if (arg1 == 0x3C) {
        fn_80056358((*(s32 *)(D_80358F58 + 8)));
        return;
    }
    fn_80056090((*(s32 *)(D_80358F58 + 8)));
}
