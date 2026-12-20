/* FUN_801d7560 @ 801d7560  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80239188(char *);

s32 fn_801d7560(char *arg0, char *arg1) {
    if ((s32) M2C_FIELD(arg1, s32 *, 0x254) != 0x3B) {
        return 0;
    }
    return fn_80239188(arg1 + 0x24C);
}
