/* FUN_801a780c @ 801a780c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801a780c(char *arg0, u16 *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) *arg1;
    M2C_FIELD(arg0, u16 **, 8) = arg1;
}
