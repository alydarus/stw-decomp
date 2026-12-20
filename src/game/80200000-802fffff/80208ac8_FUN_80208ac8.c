/* FUN_80208ac8 @ 80208ac8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8020A034[];
s32 fn_80268d78(s32);
s32 fn_802c2f6c(M2C_UNK, s32);
M2C_UNK fn_80199f24(char *);

void fn_80208ac8(char *arg0) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r3 != 0U) {
        fn_802c2f6c((s32) temp_r3, ((s32)D_8020A034));
        M2C_FIELD(arg0, u32 *, 8) = 0U;
    }
    temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xC);
    if (temp_r3_2 != 0U) {
        fn_80268d78((s32) temp_r3_2);
        M2C_FIELD(arg0, u32 *, 0xC) = 0U;
    }
    temp_r3_3 = M2C_FIELD(arg0, u32 *, 0x68);
    if (temp_r3_3 != 0U) {
        fn_80268d78((s32) temp_r3_3);
        M2C_FIELD(arg0, u32 *, 0x68) = 0U;
    }
    fn_80199f24(arg0 + 0x10);
}
