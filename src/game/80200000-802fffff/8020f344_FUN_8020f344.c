/* FUN_8020f344 @ 8020f344  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
s32 fn_80194f60(s32, M2C_UNK, s32, s32);
u8 fn_80194268(s32, s32);

s32 fn_8020f344(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r4;
    u8 temp_r3_2;
    char *temp_r31;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 < (s32) M2C_FIELD(arg0, s32 *, 0)) {
        temp_r31 = (*(char **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r3 * 4))));
        M2C_FIELD(temp_r31, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r31, s32 *, 4) = fn_80194f60(sda13_m6a54, arg1, arg2, 3);
        temp_r3_2 = fn_80194268(sda13_m6a54, M2C_FIELD(temp_r31, s32 *, 4));
        if (temp_r3_2 != 0) {
            M2C_FIELD(temp_r31, s32 *, 0xC) = arg1;
            M2C_FIELD(temp_r31, s32 *, 8) = arg2;
        }
        if (temp_r3_2 != 0) {
            temp_r4 = M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (temp_r4 + 1);
            return *(*(s32 **)((M2C_FIELD(arg0, s32 *, 0xC) + (temp_r4 * 4))));
        }
        goto block_5;
    }
block_5:
    return -1;
}
