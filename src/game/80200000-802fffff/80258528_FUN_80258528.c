/* FUN_80258528 @ 80258528  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
s32 fn_80263920(s32, M2C_UNK, s32);
void fn_80258528(char *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r4 != -1) {
        fn_80263920(sda13_m69c0 + 0x124, temp_r4, 1);
        M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (temp_r4_2 != -1) {
        fn_80263920(sda13_m69c0 + 0x124, temp_r4_2, 1);
        M2C_FIELD(arg0, s32 *, 0xE8) = -1;
    }
    temp_r4_3 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (temp_r4_3 != -1) {
        fn_80263920(sda13_m69c0 + 0x124, temp_r4_3, 1);
        M2C_FIELD(arg0, s32 *, 0xF4) = -1;
    }
}
