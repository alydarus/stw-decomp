/* near_remove_if_swap_a @ 801c281c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c2de4 skips particle emission when +0x18 is set. The active prefix ends at count (+5), as in 801c2938. */
#include "match/ctx.h"

typedef struct {
    char pad[0x18];
    u8 emissionStopped;
} Item;

typedef struct {
    char pad[5];
    u8 count;
    char gap[6];
    Item **items;
} Pool;

void fn_801c2d90(Item *);
u8 fn_801c2de4(Item *, u8, f32);

void fn_801c281c(Pool *pool, u8 flag, f32 dt) {
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!fn_801c2de4(pool->items[i], flag, dt) && pool->items[i]->emissionStopped) {
            u8 last;

            pool->count--;
            fn_801c2d90(pool->items[i]);
            last = pool->count;
            if (last != i) {
                Item *swap = pool->items[last];
                pool->items[last] = pool->items[i];
                pool->items[i] = swap;
            }
        }
    }
}
