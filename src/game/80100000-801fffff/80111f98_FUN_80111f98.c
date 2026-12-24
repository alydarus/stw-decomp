/* FUN_80111f98 @ 80111f98  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/pool_elem.h"
/* element constructor: base 80101548, then vtable 803231DC */
extern char D_803231DC[];

PoolElemBase *fn_80111f98(PoolElemBase *e) {
    __ct__6WidgetFv(e);
    e->vtbl = D_803231DC;
    return e;
}
