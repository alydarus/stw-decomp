/* FUN_802647ec @ 802647ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8033E250[];
void fn_802647ec(char *arg0) {
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) * (*(f32 *)((((M2C_FIELD(arg0, s32 *, 0x58) * 4) & 0x1C) + ((s32)D_8033E250)))));
}
