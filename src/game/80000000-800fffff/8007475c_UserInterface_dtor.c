/* UserInterface_dtor @ 8007475c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 186): 80074160 passes the object stored at 80073408, before the text "After loading UI" (802eef7e). */
#include "match/ctx.h"
extern char fn_800746f4[];
M2C_UNK fn_800746a8(s32);
M2C_UNK fn_800bdf44(s32, M2C_UNK);
M2C_UNK fn_800c24d4(s32, M2C_UNK);
M2C_UNK fn_800c3194(s32, M2C_UNK);
M2C_UNK fn_800c4cf4(s32, M2C_UNK);
M2C_UNK fn_800c6090(s32, M2C_UNK);
M2C_UNK fn_800c8f80(s32, M2C_UNK);
M2C_UNK fn_800cadb0(s32, M2C_UNK);
M2C_UNK fn_800d163c(s32, M2C_UNK);
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 UserInterface_dtor(s32 arg0, s16 arg1) {
    s32 temp_r3;

    if (arg0 != 0) {
        if ((arg0 + 0x1C54) != 0) {
            fn_800746a8(arg0 + 0x1C54);
        }
        fn_800c6090(arg0 + 0x1C44, -1);
        fn_800cadb0(arg0 + 0xCD4, -1);
        fn_800d163c(arg0 + 0xCBC, -1);
        fn_800c8f80(arg0 + 0xCA0, -1);
        if ((arg0 + 0x1F8) != 0) {
            temp_r3 = arg0 + 0x200;
            if (temp_r3 != 0) {
                __destroy_arr(temp_r3, ((s32)fn_800746f4), 0x68, 0x1A);
            }
        }
        fn_800c3194(arg0 + 0x1C4, -1);
        fn_800c24d4(arg0 + 0x188, -1);
        fn_800c4cf4(arg0 + 0xD0, -1);
        fn_800bdf44(arg0, -1);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
