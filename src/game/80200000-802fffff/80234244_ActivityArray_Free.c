/* wrap_if_field_80234244 @ 80234244  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
typedef struct S80234244 {
    void *x0;
    s32 x4;
} S80234244;
void fn_80268d78(void *);
void Free__13ActivityArrayFv(S80234244 *p) {
    void *q = p->x0;
    if (q != 0) fn_80268d78(q);
    p->x0 = 0;
    p->x4 = 0;
}
