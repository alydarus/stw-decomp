/* FUN_80112424 @ 80112424  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_80112424(char *arg0) {
    u32 temp_r4;
    char *temp_r4_2;
    char *temp_r4_3;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0) + 0x18;
    M2C_FIELD(arg0, u32 *, 0) = temp_r4;
    if (temp_r4 == (u32) M2C_FIELD(arg0, u32 *, 8)) {
        temp_r4_2 = M2C_FIELD(arg0, char **, 0x10);
        if ((temp_r4_2 != NULL) && ((u32) M2C_FIELD(temp_r4_2, u32 *, 0x10) != 0)) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0) - 0x18);
            temp_r4_3 = M2C_FIELD(arg0, char **, 0x10);
            M2C_FIELD(arg0, u32 *, 8) = (u32) (M2C_FIELD(temp_r4_3, s32 *, 0) + (M2C_FIELD(temp_r4_3, u32 *, 0x10) * 0x18));
            M2C_FIELD(arg0, u32 *, 0) = (u32) (M2C_FIELD(arg0, s32 *, 4) + 0x18);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(arg0, char **, 0x10), s32 *, 8);
            M2C_FIELD(arg0, char **, 0x10) = (char *) M2C_FIELD(M2C_FIELD(arg0, char **, 0x10), char **, 4);
            return;
        }
        M2C_FIELD(arg0, u32 *, 0) = 0U;
    }
}
