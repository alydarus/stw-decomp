/* FUN_8023ebc4 @ 8023ebc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8023ebc4(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x20D) != 0) {
        return M2C_FIELD(M2C_FIELD(arg0, char **, 0x228), s32 *, 8);
    }
    return 0;
}
