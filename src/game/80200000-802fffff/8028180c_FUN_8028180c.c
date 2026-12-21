/* FUN_8028180c @ 8028180c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i]; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80281874 builds the item and pointer arrays. GC 802819b0 iterates the used slots. */
#include "match/ctx.h"

typedef struct Ring Ring;
typedef struct {
    int capacity;
    int used;
    Ring *items;
    Ring **arr;
} Pool;

void fn_80281868(Ring *);

void fn_8028180c(Pool *pool)
{
    int i;
    for (i = 0; i < pool->used; i++)
        fn_80281868(pool->arr[i]);
    pool->used = 0;
}
