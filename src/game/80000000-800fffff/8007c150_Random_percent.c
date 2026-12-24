/* Random_percent @ 8007c150  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Random_percent(u32 *arg0) {
    *arg0 = (*arg0 * 0x343FD) + 0x269EC3;
    return (s32) (((((u32) *arg0 >> 0x10U) & 0x7FFF) * 0x65) - 1) / 32767;
}
