/* PathSlots_Release @ 800e309c EXACT GC/2.7 -O4,s -str pool (hand, smA.py); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80089b40 checks Walker.slot and passes the same pool to 800e3000, which writes the same index to both slot bytes. GC 800e30a4..800e30b0 excludes only -1 before indexing. */
#include "include/shared/path_body.h"
typedef signed char s8;
typedef struct { s8 slot[10]; } Pool;

void PathSlots_Release(Pool *pool, PathBody *walker)
{
    s8 i = walker->slot;
    if (i == -1)
        return;

    pool->slot[i] = -1;
    walker->slot = -1;
}
