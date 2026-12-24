/* BloodgushEffect_update @ 801c05b4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 801c0bc8 skips particle emission when +0x9c is set. The active prefix ends at count (+5), as in 801c06c4. */
#include "match/ctx.h"

typedef struct {
    char pad[0x9c];
    u8 emissionStopped;
} Item;

typedef struct {
    char pad[5];
    u8 count;
    char gap[6];
    Item **items;
} Pool;

int Bloodgush_update(Item *, u8, f32);

void BloodgushEffect_update(Pool *pool, u8 flag, f32 dt) {
    int i;

    for (i = 0; i < pool->count; i++) {
        if (!(u8)Bloodgush_update(pool->items[i], flag, dt) && pool->items[i]->emissionStopped) {
            u8 last;

            pool->count--;
            last = pool->count;
            if (last != i) {
                Item *swap = pool->items[last];
                pool->items[last] = pool->items[i];
                pool->items[i] = swap;
            }
        }
    }
}
