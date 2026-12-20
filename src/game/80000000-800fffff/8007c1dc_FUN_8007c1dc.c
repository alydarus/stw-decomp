/* FUN_8007c1dc @ 8007c1dc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_8007c1dc(u32 *arg0, s32 arg1) {
    *arg0 = (*arg0 * 0x343FD) + 0x269EC3;
    return (s32) (((arg1 + 1) * (((u32) *arg0 >> 0x10U) & 0x7FFF)) - 1) / 32767;
}
