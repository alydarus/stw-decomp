/* ScoreCounters_dtor @ 80057200  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char ScoreGrade_dtor[];
extern char ComboEntry_dtor[];
M2C_UNK fn_80268d78(s32);
M2C_UNK __destroy_arr(s32, M2C_UNK, M2C_UNK, M2C_UNK);

s32 __dt__5ComboFv(s32 arg0, s16 arg1) {
    if (arg0 != 0) {
        if ((arg0 + 0x170) != 0) {
            __destroy_arr(arg0 + 0x170, ((s32)ScoreGrade_dtor), 0x14, 4);
        }
        if ((arg0 + 4) != 0) {
            __destroy_arr(arg0 + 4, ((s32)ComboEntry_dtor), 0x18, 0xF);
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
