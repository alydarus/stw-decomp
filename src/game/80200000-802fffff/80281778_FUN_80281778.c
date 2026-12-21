/* FUN_80281778 @ 80281778 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80281874 builds the item and pointer arrays. GC 802819b0 iterates the used slots. Array destruction is 802c2f6c (NMWException.cp). */
#include "match/ctx.h"

typedef struct Ring Ring;
typedef struct {
    int capacity;
    int used;
    Ring *items;
    Ring **arr;
} Pool;

void fn_80281868(Ring *);
void __destroy_new_array(void *, s32 (*)(s32, s16));
void fn_80268d78(void *);
s32 fn_80281d5c(s32, s16);

void fn_80281778(Pool *pool)
{
    int i;
    for (i = 0; i < pool->used; i++)
        fn_80281868(pool->arr[i]);
    pool->used = 0;

    if (pool->items) {
        __destroy_new_array(pool->items, fn_80281d5c);
        pool->items = NULL;
    }
    if (pool->arr) {
        fn_80268d78(pool->arr);
        pool->arr = NULL;
    }
}
