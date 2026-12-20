/* FUN_801b8050 @ 801b8050  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
char *fn_801b8050(char *arg0) {
    char *temp_r4;
    char *temp_r5;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) >= (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
        return NULL;
    }
    temp_r5 = M2C_FIELD(arg0, char **, 0x14);
    M2C_FIELD(temp_r5, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, char **, 0x14) = (char *) M2C_FIELD(M2C_FIELD(arg0, char **, 0x14), char **, 0x30);
    M2C_FIELD(temp_r5, char **, 0x30) = (char *) M2C_FIELD(arg0, char **, 0x18);
    temp_r4 = M2C_FIELD(arg0, char **, 0x18);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, char **, 0x34) = temp_r5;
    }
    M2C_FIELD(arg0, char **, 0x18) = temp_r5;
    M2C_FIELD(temp_r5, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
    return temp_r5;
}
