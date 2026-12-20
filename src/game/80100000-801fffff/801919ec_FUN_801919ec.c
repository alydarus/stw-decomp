/* FUN_801919ec @ 801919ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void fn_801919ec(char *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xD4) != 0U) {
        M2C_FIELD(arg0, s32 *, 0x1A4) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A4) - 1);
    }
}
