/* FUN_801f1050 @ 801f1050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_801f1050(char *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x84) == 3) {
        return 1U;
    }
    return (u8) (M2C_FIELD(arg0, u8 *, 0x14) != 0);
}
