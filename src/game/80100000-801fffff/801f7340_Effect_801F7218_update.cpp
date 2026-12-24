/* 801f7340 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Effect_801F7218_update; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801f72c0 stores the handle from 80210c8c at +0x40. 801f7340 checks the same pool at
 * r13[-0x69c0] +0x94. 80210da0 takes the pool and handle address and resets the handle to -1. */
//CPP
#include "match/ctx.h"

struct Item { int x0; int state; char p8[0x1b50]; };
struct ItemPool { int size, used; Item *item; };
struct World_m69c0 { char p0[0x94]; ItemPool pool; };
extern World_m69c0 *sda_m69c0;
struct Effect_801F7218 { char p0[0x40]; int handle; };    /* -1 = none, set in 801f72c0 */
extern "C" void fn_80210da0(ItemPool *, int *handle);
extern "C" void Effect_801F7218_update(Effect_801F7218 *e) {
    if (e->handle != -1 && sda_m69c0->pool.item[e->handle].state == 5) {
        fn_80210da0(&sda_m69c0->pool, &e->handle);
    }
}
