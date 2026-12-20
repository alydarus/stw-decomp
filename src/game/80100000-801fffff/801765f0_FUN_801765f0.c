/* FUN_801765f0 @ 801765f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_800666ac(char *);
M2C_UNK fn_800668a0(char *);
u8 fn_800669d8();
M2C_UNK fn_801766c4(char *);

void fn_801765f0(char *arg0) {
    s32 temp_r0;

    if ((fn_800669d8() != 0) && (temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C) - 1, M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0, ((temp_r0 == 0) != 0))) {
        fn_800666ac(arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x28) == 1) {
            fn_800668a0(arg0);
            return;
        }
        fn_801766c4(arg0);
    }
}
