/* FUN_8005aec4 @ 8005aec4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80049c74(u32);
M2C_UNK fn_8005b090();
M2C_UNK fn_8005dd68(s32);
M2C_UNK fn_8005de24(s32);
M2C_UNK fn_80268d78(u32);

u32 fn_8005aec4(u32 arg0, s16 arg1) {
    if (arg0 != 0U) {
        fn_8005b090();
        if ((arg0 + 0x14) != 0) {
            fn_8005dd68(arg0 + 0x14);
        }
        if ((arg0 + 8) != 0) {
            fn_8005de24(arg0 + 8);
        }
        if (arg0 != 0U) {
            fn_80049c74(arg0);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
