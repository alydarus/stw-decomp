/* FUN_800589bc @ 800589bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
void fn_800589bc(void *arg0) {
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + (*(f32 *)D_80360434 - M2C_FIELD(arg0, f32 *, 0x2C)));
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (0.0f);
}
