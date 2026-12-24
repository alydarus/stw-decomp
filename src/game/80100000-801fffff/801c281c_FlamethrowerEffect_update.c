/* FlamethrowerEffect_update @ 801c281c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* names from the twin pool of 801c05b4: the active prefix of items (+0xc) ends at count (+5) */
typedef struct { char p0[0x18]; u8 emissionStopped; } Item;
typedef struct { char p0[5]; u8 count; char p6[6]; Item **items; } Pool;
void Flamethrower_free_sprites(Item *);
unsigned char Flamethrower_update(Item *, int, f32);
void FlamethrowerEffect_update(Pool *pool, int flag, f32 dt) {
    int i;
    for (i = 0; i < pool->count; i++) {
        if ((u8)Flamethrower_update(pool->items[i], flag, dt) == 0 && pool->items[i]->emissionStopped != 0) {
            u8 last;
            pool->count--;
            Flamethrower_free_sprites(pool->items[i]);
            last = pool->count;
            if (last != i) {
                Item *swap = pool->items[last];
                pool->items[last] = pool->items[i];
                pool->items[i] = swap;
            }
        }
    }
}
