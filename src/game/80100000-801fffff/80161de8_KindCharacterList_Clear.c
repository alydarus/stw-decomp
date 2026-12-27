/* KindCharacterList_Clear @ 80161de8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/limits.h"
typedef struct CharList1e0 { u8 x0[MAX_WIDE_CHARACTERS * 8]; s8 count; } CharList1e0;
void KindCharacterList_Clear(CharList1e0 *l) {
    l->count = 0;
}
