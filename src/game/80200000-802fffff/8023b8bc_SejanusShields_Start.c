/* SejanusShields_Start @ 8023b8bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_803E3BE4[];
s32 SejanusShields_Start(char *arg0, char *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    char *temp_r4;
    char *temp_r7;

    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        temp_r7 = (*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5_2 * 4))));
        M2C_FIELD(temp_r7, char **, 0x87C) = arg1;
        temp_r4 = M2C_FIELD(temp_r7, char **, 0x87C);
        M2C_FIELD(temp_r7, f32 *, 0x88C) = (f32) M2C_FIELD(temp_r4, f32 *, 0x14);
        M2C_FIELD(temp_r7, f32 *, 0x890) = (f32) M2C_FIELD(temp_r4, f32 *, 0x18);
        M2C_FIELD(temp_r7, f32 *, 0x894) = (f32) M2C_FIELD(temp_r4, f32 *, 0x1C);
        M2C_FIELD(temp_r7, f32 *, 0x898) = (f32) M2C_FIELD(temp_r4, f32 *, 0x20);
        M2C_FIELD(temp_r7, f32 *, 0x89C) = (f32) (0.0f);
        M2C_FIELD(temp_r7, f32 *, 0x8A0) = (f32) (*(f32 *)(D_803E3BE4 + 64));
        M2C_FIELD(temp_r7, s32 *, 0x8A8) = 0;
        M2C_FIELD(temp_r7, s32 *, 0x8AC) = 4;
        temp_r5 = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r5 + 1);
        return M2C_FIELD((*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r5 * 4)))), s32 *, 0x878);
    }
    return -1;
}
