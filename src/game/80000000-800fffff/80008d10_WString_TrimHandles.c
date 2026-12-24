/* WString_TrimHandles @ 80008d10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u32 WString_ResizeHandlePool(u32);

u32 WString_TrimHandles(u32 want) {
    return WString_ResizeHandlePool(want);
}
