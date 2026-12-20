/* FUN_8019676c @ 8019676c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8019676c(char *arg0) {
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x1F64);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0xC) < M2C_FIELD(temp_r3, s32 *, 4);
    }
    return 0;
}
