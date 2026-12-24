/* CharacterOrderArray_Free @ 8017446c  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
void Memory_Free(void *);
void CharacterOrderArray_Free(PtrArray *a) {
    void *q = a->data;
    if (q != 0) Memory_Free(q);
    a->data = 0;
    a->count = 0;
}
