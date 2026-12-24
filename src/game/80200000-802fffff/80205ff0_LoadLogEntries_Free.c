/* LoadLogEntries_Free @ 80205ff0  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
typedef struct S80205ff0 {
    void *x0;
    s32 x4;
} S80205ff0;
void Memory_Free(void *);
void LoadLogEntries_Free(S80205ff0 *p) {
    void *q = p->x0;
    if (q != 0) Memory_Free(q);
    p->x0 = 0;
    p->x4 = 0;
}
