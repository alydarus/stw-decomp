/* AnimateActionList_Alloc @ 800fba18  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *gc_core_strings_new(s32);

void *AnimateActionList_Alloc(void *arg0, s32 arg1) {
    return gc_core_strings_new(((arg1 * 0x28) + 3) & 0xFFFFFFFC);
}
