/* EmitterWidget_ctor @ 80101798  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/pool_elem.h"
/* element constructor: base 80101548, then vtable 80323390 and the word at +0x120: life of struct Emitter (8010e688, 800f0458);
   the class of the pool 801127d8, which 801081d4 uses for EMITTER */
typedef struct PoolElem80323390 {
    PoolElemBase base;
    u8 xf0[0x30];
    u16 *life;
} PoolElem80323390;
extern char D_80323390[];

PoolElem80323390 *__ct__13EmitterWidgetFv(PoolElem80323390 *e) {
    __ct__6WidgetFv(&e->base);
    e->base.vtbl = D_80323390;
    e->life = 0;
    return e;
}
