/* SpawnPointArray_Free @ 80174508  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
void Memory_Free(void *);
void Free__15SpawnPointArrayFv(PtrArray *a) {
    void *q = a->data;
    if (q != 0) Memory_Free(q);
    a->data = 0;
    a->count = 0;
}
