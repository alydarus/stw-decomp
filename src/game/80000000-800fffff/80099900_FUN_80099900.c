/* FUN_80099900 @ 80099900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
f32 fn_80099900(void *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return M2C_FIELD(arg0, f32 *, 0x38) - *(f32 *)D_80360434;
    }
    return (-1.0f);
}
