/* AlignUp16 @ 800e7e98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 AlignUp16(s32 arg0) {
    return arg0 + (((arg0 & 0xF) * -1) & 0xF);
}
