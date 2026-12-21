/* FUN_80224ec4 @ 80224ec4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if swap-with-last loop, for form; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80224d88 allocates the pointer array at +c and starts the count
   at +4 at zero. 802246f4 subtracts dt from its timers and returns a byte.
   As in 80224ec4 the loop advances even after swapping in the last entry. */
#include "match/ctx.h"

struct E_80225414;
struct Pool {
    int capacity;
    int count;
    struct E_80225414 *entries;
    struct E_80225414 **items;
};

u8 fn_802246f4(struct E_80225414 *, f32);

void fn_80224ec4(struct Pool *pool, f32 dt) {
    int i;
    for (i = 0; i < pool->count; i++) {
        if (!fn_802246f4(pool->items[i], dt)) {
            int last;
            struct E_80225414 *replacement;
            pool->count--;
            last = pool->count;
            replacement = pool->items[last];
            pool->items[last] = pool->items[i];
            pool->items[i] = replacement;
        }
    }
}
