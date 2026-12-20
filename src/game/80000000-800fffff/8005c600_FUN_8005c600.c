/* FUN_8005c600 @ 8005c600  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8005c600(void *arg0, u32 arg1) {
    return arg1 <= (u32) (M2C_FIELD(arg0, s16 *, 0x4A4) + M2C_FIELD(arg0, s32 *, 0x4C0));
}
