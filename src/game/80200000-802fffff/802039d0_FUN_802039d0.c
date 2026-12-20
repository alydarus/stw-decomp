/* FUN_802039d0 @ 802039d0  EXACT with GC/2.7 -O4,s (variant loose) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80203d30();
void fn_802039d0(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, u8 *, 0x2B4) = 8U;
    fn_80203d30(arg0 + 0x368, arg1, arg0 + 0x14, (s32) M2C_FIELD(arg0, u8 *, 0x2B4));
    M2C_FIELD(arg0, s32 *, 4) = 0x4B;
}
