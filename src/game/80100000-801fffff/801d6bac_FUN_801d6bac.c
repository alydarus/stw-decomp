/* FUN_801d6bac @ 801d6bac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801d6bac(char *arg0, char *arg1) {
    if (((u8) M2C_FIELD(arg1, u8 *, 0x56C) >> 7U) & 1) {
        M2C_FIELD(arg1, s32 *, 0x568) = -1;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x568) = 1;
}
