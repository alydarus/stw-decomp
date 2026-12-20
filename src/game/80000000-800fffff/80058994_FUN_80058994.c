/* FUN_80058994 @ 80058994  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
void fn_80058994(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) *(f32 *)D_80360434;
    if ((0.0f) == M2C_FIELD(arg0, f32 *, 0x2C)) {
        M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (9.99999975e-06f);
    }
}
