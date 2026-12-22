/* FUN_80111ec0 @ 80111ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/pool_elem.h"
/* element constructor: base 80101548, then vtable 80323154 and one word of its own */
typedef struct PoolElem80323154 {
    PoolElemBase base;
    u8 xf0[8];
    s32 xf8;
} PoolElem80323154;
extern char D_80323154[];

PoolElem80323154 *fn_80111ec0(PoolElem80323154 *e) {
    fn_80101548(&e->base);
    e->base.vtbl = D_80323154;
    e->xf8 = 0;
    return e;
}
