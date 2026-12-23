/* nq_try_release @ 801f7260  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
typedef struct Effect_801F7218 { char p0[0x40]; int handle; } Effect_801F7218;

extern World_m69c0 *sda13_m69c0;
void fn_80210da0(ItemPool *, int *);

void fn_801f7260(Effect_801F7218 *effect) {
    if (effect->handle != -1) {
        fn_80210da0(&sda13_m69c0->pool, &effect->handle);
    }
    effect->handle = -1;
}
