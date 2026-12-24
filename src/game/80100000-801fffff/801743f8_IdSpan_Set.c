/* IdSpan_Set @ 801743f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ptr_array.h"
void IdSpan_Set(PtrArray *a, void *data, s32 n, const char *name) {
    a->data = data;
    a->count = n;
}
