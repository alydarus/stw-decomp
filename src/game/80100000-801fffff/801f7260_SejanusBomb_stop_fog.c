/* nq_try_release @ 801f7260  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: stops the deathfog of the bomb and forgets its handle; stands between SejanusBomb_clear and SejanusBomb_is_free. */
/* 801f72c0 stores the handle from 80210c8c at +0x40. 801f7340 checks the same pool at
 * r13[-0x69c0] +0x94. 80210da0 takes the pool and handle address and resets the handle to -1.
 * 801f7018 ignores r3 and the branch at 801f727c skips the call without producing a result. */
#include "match/ctx.h"

typedef struct Item Item;
typedef struct ItemPool {
    int size, used;
    Item *item;
    Item **list;
} ItemPool;
typedef struct World_m69c0 { char p0[0x94]; ItemPool pool; } World_m69c0;
typedef struct SejanusBomb { char p0[0x40]; int handle; } SejanusBomb;

extern World_m69c0 *sda13_m69c0;
void Deathfogs_Stop(ItemPool *, int *);

void SejanusBomb_stop_fog(SejanusBomb *effect) {
    if (effect->handle != -1) {
        Deathfogs_Stop(&sda13_m69c0->pool, &effect->handle);
    }
    effect->handle = -1;
}
