/* FUN_80066024 @ 80066024  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
void fn_80066024(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, f32 *, 0x54) = (f32) (M2C_FIELD(arg0, f32 *, 0x54) - (*(f32 *)(D_80360434 + 4)));
        if (M2C_FIELD(arg0, f32 *, 0x54) < (0.0f)) {
            M2C_FIELD(arg0, u8 *, 0x24) = 0U;
        }
    }
}
