/* 800e3000 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathSlots_Take; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80089b40 tests PathBody.slot (+0x94) before claiming a path slot here and releasing it at 800e309c. 800e310c builds this ten-slot pool. */
#include "match/ctx.h"
typedef signed char s8;
typedef struct { char p[0x15ec]; } A;
typedef struct { char p[0x960]; } B;
typedef struct { s8 slot[10]; char pa[2]; A a[10]; B b[10]; } Pool;
typedef struct { A *a; char links[0x94 - 4]; s8 slot; } PathBody;
extern void PathPoints_SetBuffer(void *, B *, int, int);
s8 PathSlots_Take(Pool *pool, PathBody *walker) {
    s8 i;
    for (i = 0; i < 10; i++) {
        if (pool->slot[i] == -1) {
            walker->a = &pool->a[i];
            PathPoints_SetBuffer(walker->links, &pool->b[i], 0x12c, 0);
            pool->slot[i] = i;
            walker->slot = i;
            return i;
        }
    }
    return -1;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(PathBody, AT(PathBody, a, Shared_PathBody, x0) && AT(PathBody, links, Shared_PathBody, links) && AT(PathBody, slot, Shared_PathBody, slot));
