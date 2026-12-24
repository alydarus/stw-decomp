/* MissileVolley_dtor @ 801f75c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u32 sda13_m66b8;
M2C_UNK fn_80268d78(u32);

u32 __dt__15Effect_801F75C4Fv(u32 arg0, s16 arg1) {
    if (arg0 != 0U) {
        if ((u32) sda13_m66b8 == arg0) {
            sda13_m66b8 = 0U;
        }
        if (arg1 > 0) {
            fn_80268d78(arg0);
        }
    }
    return arg0;
}
