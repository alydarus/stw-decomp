/* SliderWidgetList_Alloc @ 800fe988  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *gc_core_strings_new(s32);

void *SliderWidgetList_Alloc(void *arg0, s32 arg1) {
    return gc_core_strings_new(((arg1 * 0xFC) + 3) & 0xFFFFFFFC);
}
