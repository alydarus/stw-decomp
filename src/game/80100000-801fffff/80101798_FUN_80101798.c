/* FUN_80101798 @ 80101798  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/pool_elem.h"
/* element constructor: base 80101548, then vtable 80323390 and one word of its own */
typedef struct PoolElem80323390 {
    PoolElemBase base;
    u8 xf0[0x30];
    s32 x120;
} PoolElem80323390;
extern char D_80323390[];

PoolElem80323390 *fn_80101798(PoolElem80323390 *e) {
    fn_80101548(&e->base);
    e->base.vtbl = D_80323390;
    e->x120 = 0;
    return e;
}
