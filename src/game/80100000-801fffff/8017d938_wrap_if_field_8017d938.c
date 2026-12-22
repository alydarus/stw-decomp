/* wrap_if_field_8017d938 @ 8017d938  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
void fn_80268d78(void *);
void fn_8017d938(PtrArray *a) {
    void *q = a->data;
    if (q != 0) fn_80268d78(q);
    a->data = 0;
    a->count = 0;
}
