/* SliderWidget_ctor @ 80111ec0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/pool_elem.h"
/* element constructor: base 80101548, then vtable 80323154 and the word at +0xf8: value of struct Slider (8010e688, 800efa34);
   the class of the pool 801137d4, which 801081d4 uses for SLIDER */
typedef struct PoolElem80323154 {
    PoolElemBase base;
    u8 xf0[8];
    void *value;
} PoolElem80323154;
extern char D_80323154[];

PoolElem80323154 *__ct__12SliderWidgetFv(PoolElem80323154 *e) {
    __ct__6WidgetFv(&e->base);
    e->base.vtbl = D_80323154;
    e->value = 0;
    return e;
}
