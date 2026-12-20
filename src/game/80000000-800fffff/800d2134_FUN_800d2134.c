/* FUN_800d2134 @ 800d2134  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80361BF8[];
M2C_UNK fn_800765fc(M2C_UNK, s32, M2C_UNK);

void fn_800d2134(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) != 0U) {
        fn_800765fc(((s32)D_80361BF8), M2C_FIELD(arg0, s32 *, 0x1C), 0);
        M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    }
}
