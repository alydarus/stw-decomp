/* FUN_8015c400 @ 8015c400  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_8015c400(char *arg0, s32 arg1, s32 arg2, f32 farg0) {
    if (farg0 != M2C_FIELD(arg0, f32 *, 0xC)) {
        M2C_FIELD(arg0, s8 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
        M2C_FIELD(arg0, f32 *, 0xC) = farg0;
    }
}
