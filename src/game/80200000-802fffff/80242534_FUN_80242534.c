/* FUN_80242534 @ 80242534  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Pool of the effect 80193aec calls "minataur snort" (type 0x1b); layout and item size from the init 80242578. */
#include "match/ctx.h"
typedef struct { char p[0x1a78]; } Item;
typedef struct {
    s32 x0;
    u8 capacity, count;
    Item *items;
    Item **active;
} Pool;
void fn_80242ea8(Item *);
void fn_80242534(Pool *pool, s32 index) {
    fn_80242ea8(&pool->items[index]);
}
