/* FUN_8015bb28 @ 8015bb28  EXACT with GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80204ac8();
M2C_UNK fn_80204da8();
M2C_UNK fn_80268d78();

s32 fn_8015bb28(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_80204da8();
        fn_80204da8(arg0 + 0x1C);
        fn_80204da8(arg0 + 0x38);
        fn_80204da8(arg0 + 0x54);
        fn_80204ac8(arg0 + 0x54, -1);
        fn_80204ac8(arg0 + 0x38, -1);
        fn_80204ac8(arg0 + 0x1C, -1);
        fn_80204ac8(arg0, -1);
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
