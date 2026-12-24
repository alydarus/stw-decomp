/* TranslateSimpleActionList_Alloc @ 800f83bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void *gc_core_strings_new(s32);

void *TranslateSimpleActionList_Alloc(void *arg0, s32 arg1) {
    return gc_core_strings_new(((arg1 * 0x1C) + 3) & 0xFFFFFFFC);
}
