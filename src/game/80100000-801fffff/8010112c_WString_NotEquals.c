/* WString_NotEquals @ 8010112c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 WString_Equals(void *, void *);

s32 WString_NotEquals(void *pa, void *pb) {
    return WString_Equals(pa, pb) == 0;
}
