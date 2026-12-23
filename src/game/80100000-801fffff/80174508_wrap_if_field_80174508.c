/* wrap_if_field_80174508 @ 80174508  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
void fn_80268d78(void *);
void Clear__15SpawnPointArrayFv(PtrArray *a) {
    void *q = a->data;
    if (q != 0) fn_80268d78(q);
    a->data = 0;
    a->count = 0;
}
