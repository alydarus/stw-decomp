/* WidgetIterator_NotEqual @ 800ffd90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 WidgetIterator_Equal(void *, void *);

s32 NotEqual__14WidgetIteratorFRC14WidgetIterator(void *arg0, void *arg1) {
    return WidgetIterator_Equal(arg1, arg0) == 0;
}
