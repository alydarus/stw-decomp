/* __dt__4FontFv @ 80076ee8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Name (gama20000, PR 189): the deleting destructor called at 80076890 and 80076ae8; its arrays and strides are those of 80076bf0. */
#include "match/ctx.h"
extern char fn_800788cc[];
extern char fn_800789c8[];
M2C_UNK fn_800746a8(s32);
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 __dt__4FontFv(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        fn_800746a8(arg0 + 0x7620);
        if ((arg0 + 0x7620) != 0) {
            fn_800746a8(arg0 + 0x7620);
        }
        if ((arg0 + 0x480) != 0) {
            __destroy_arr(arg0 + 0x480, ((s32)fn_800788cc), 0x194, 0x48);
        }
        if ((arg0 + 0x240) != 0) {
            __destroy_arr(arg0 + 0x240, ((s32)fn_800789c8), 8, 0x48);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
