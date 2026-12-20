/* FUN_80258434 @ 80258434  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
s32 fn_80263a28(s32, s32);
void fn_80258434(char *arg0) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r3 > 0) {
        M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (temp_r3 - 1);
    } else if ((u8) M2C_FIELD(arg0, u8 *, 0xE4) == 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0xDC);
        if (temp_r4 != -1) {
            fn_80263a28(sda13_m69c0 + 0x124, temp_r4);
            M2C_FIELD(arg0, s32 *, 0xDC) = -1;
        }
    }
    temp_r3_2 = M2C_FIELD(arg0, s32 *, 0xEC);
    if (temp_r3_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (temp_r3_2 - 1);
    } else if ((u8) M2C_FIELD(arg0, u8 *, 0xF0) == 0) {
        temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xE8);
        if (temp_r4_2 != -1) {
            fn_80263a28(sda13_m69c0 + 0x124, temp_r4_2);
            M2C_FIELD(arg0, s32 *, 0xE8) = -1;
        }
    }
    temp_r3_3 = M2C_FIELD(arg0, s32 *, 0xF8);
    if (temp_r3_3 > 0) {
        M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (temp_r3_3 - 1);
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0xFC) == 0) {
        temp_r4_3 = M2C_FIELD(arg0, s32 *, 0xF4);
        if (temp_r4_3 != -1) {
            fn_80263a28(sda13_m69c0 + 0x124, temp_r4_3);
            M2C_FIELD(arg0, s32 *, 0xF4) = -1;
        }
    }
}
