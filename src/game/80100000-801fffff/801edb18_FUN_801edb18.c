/* FUN_801edb18 @ 801edb18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_801edb18(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return 0U;
    }
    return (u8) (M2C_FIELD(arg0, s16 *, 0x1A) >= 0x64);
}
