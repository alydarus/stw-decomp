/* PriestessesDefending_Start @ 8021be10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 PriestessesDefending_Start(char *arg0, char *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    char *temp_r4;
    char *temp_r6;

    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        temp_r6 = (*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5_2 * 4))));
        M2C_FIELD(temp_r6, char **, 0x3D8) = arg1;
        temp_r4 = M2C_FIELD(temp_r6, char **, 0x3D8);
        M2C_FIELD(temp_r6, f32 *, 0x3E8) = (f32) M2C_FIELD(temp_r4, f32 *, 0x14);
        M2C_FIELD(temp_r6, f32 *, 0x3EC) = (f32) M2C_FIELD(temp_r4, f32 *, 0x18);
        M2C_FIELD(temp_r6, f32 *, 0x3F0) = (f32) M2C_FIELD(temp_r4, f32 *, 0x1C);
        M2C_FIELD(temp_r6, f32 *, 0x3F4) = (f32) M2C_FIELD(temp_r4, f32 *, 0x20);
        M2C_FIELD(temp_r6, f32 *, 0x3F8) = (f32) (0.0f);
        M2C_FIELD(temp_r6, f32 *, 0x3FC) = (f32) (0.5f);
        M2C_FIELD(temp_r6, s32 *, 0x404) = 0;
        M2C_FIELD(temp_r6, s32 *, 0x408) = 4;
        temp_r5 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r5 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 * 4)))), s32 *, 0x3D4);
    }
    return -1;
}
