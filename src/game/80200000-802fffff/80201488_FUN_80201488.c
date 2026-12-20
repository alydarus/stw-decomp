/* FUN_80201488 @ 80201488  EXACT with GC/2.7 -O4,s (variant ints) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_802027f4(s32, s32, s32);
void fn_80201488(s32 arg0, s32 arg1) {
    fn_802027f4(arg0 + 0x2D4, arg1, arg0 + 0x14);
    M2C_FIELD(arg0, u8 *, 0x2B4) = (u8) (M2C_FIELD(arg0, u8 *, 0x2B4) + 1);
    if ((u8) M2C_FIELD(arg0, u8 *, 0x2B4) > 8U) {
        M2C_FIELD(arg0, u8 *, 0x2B4) = 8U;
    }
}
