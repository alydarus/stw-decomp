/* FUN_801d134c @ 801d134c  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
u8 fn_80066434();
M2C_UNK fn_80066840();
M2C_UNK fn_800668a0();
M2C_UNK fn_800cd48c(s32, s32, M2C_UNK, M2C_UNK, f32);
M2C_UNK fn_800cdef4();
M2C_UNK fn_800d0eb4();
M2C_UNK fn_800d12b4();

void fn_801d134c(char *arg0) {
    if ((fn_80066434() != 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x1C) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        fn_80066840(arg0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
            fn_800d0eb4(sda13_m7504 + 0x1C20, M2C_FIELD(arg0, s32 *, 0x20), 1);
            return;
        }
        fn_800cd48c(sda13_m7504 + 0x1AC8, M2C_FIELD(arg0, s32 *, 0x20), 0, 0, (0.0f));
        return;
    }
    if ((fn_80066434(arg0) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
        fn_800668a0(arg0);
        if ((u8) M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
            fn_800d12b4(sda13_m7504 + 0x1C20);
            return;
        }
        fn_800cdef4(sda13_m7504 + 0x1AC8, M2C_FIELD(arg0, s32 *, 0x20), 0);
    }
}
