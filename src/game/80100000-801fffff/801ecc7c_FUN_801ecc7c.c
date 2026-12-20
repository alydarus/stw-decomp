/* FUN_801ecc7c @ 801ecc7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801ecc7c(char *arg0, s32 arg1, u32 arg2, s32 arg3) {
    if (arg2 == 4U) {
        M2C_FIELD(M2C_FIELD(arg0, char **, 4), s32 *, 0x5CC) = 0;
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
        M2C_FIELD(arg0, u32 *, 0x20) = arg2;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, u32 *, 0x20) = arg2;
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        M2C_FIELD(arg0, s32 *, 0x24) = arg3;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
}
