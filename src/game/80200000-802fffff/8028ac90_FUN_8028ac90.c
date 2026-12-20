/* FUN_8028ac90 @ 8028ac90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80455800[];
s32 fn_800054f4(char *, M2C_UNK, s32);
s32 fn_8028ac90(char *arg0) {
    if ((s32) (*(s32 *)(D_80455800 + 160)) != 0) {
        fn_800054f4(arg0, (s32) ((char *)D_80455800 + 0x8C), 0x10);
        return 1;
    }
    return 0;
}
