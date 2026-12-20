/* FUN_80280964 @ 80280964  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8005AEC0[];
s32 fn_802c3060(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
s32 fn_80280964(s32 arg0) {
    fn_802c3060(arg0, ((s32)D_8005AEC0), 0, 0x10, 0x20);
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    return arg0;
}
