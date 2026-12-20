/* FUN_8028cc0c @ 8028cc0c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
extern char D_8035B330[];
s32 fn_80066724(M2C_UNK, s32);
s32 fn_800668a0(s32);
s32 fn_8006a218(M2C_UNK, s32);
s32 fn_800cdef4(s32, M2C_UNK, s32);
void fn_8028cc0c(s32 arg0) {
    u32 temp_r4;
    u32 temp_r4_10;
    u32 temp_r4_11;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;
    u32 temp_r4_6;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r4_9;

    fn_800668a0(arg0);
    temp_r4 = M2C_FIELD(arg0, u32 *, 0x28);
    if (temp_r4 != 0U) {
        fn_800cdef4(sda13_m7504 + 0x1AC8, (s32) temp_r4, 3);
    }
    temp_r4_2 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (temp_r4_2 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_2), 0);
    }
    temp_r4_3 = M2C_FIELD(arg0, u32 *, 0x40);
    if (temp_r4_3 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_3), 0);
    }
    temp_r4_4 = M2C_FIELD(arg0, u32 *, 0x44);
    if (temp_r4_4 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_4), 0);
    }
    temp_r4_5 = M2C_FIELD(arg0, u32 *, 0x48);
    if (temp_r4_5 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_5), 0);
    }
    temp_r4_6 = M2C_FIELD(arg0, u32 *, 0x4C);
    if (temp_r4_6 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_6), 0);
    }
    temp_r4_7 = M2C_FIELD(arg0, u32 *, 0x50);
    if (temp_r4_7 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_7), 0);
    }
    temp_r4_8 = M2C_FIELD(arg0, u32 *, 0x54);
    if (temp_r4_8 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_8), 0);
    }
    temp_r4_9 = M2C_FIELD(arg0, u32 *, 0x58);
    if (temp_r4_9 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_9), 0);
    }
    temp_r4_10 = M2C_FIELD(arg0, u32 *, 0x5C);
    if (temp_r4_10 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_10), 0);
    }
    temp_r4_11 = M2C_FIELD(arg0, u32 *, 0x60);
    if (temp_r4_11 != 0U) {
        fn_80066724(fn_8006a218(((s32)D_8035B330), (s32) temp_r4_11), 0);
    }
}
