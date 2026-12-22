/* wrap_if_field_80205ff0 @ 80205ff0  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
typedef struct S80205ff0 {
    void *x0;
    s32 x4;
} S80205ff0;
void fn_80268d78(void *);
void fn_80205ff0(S80205ff0 *p) {
    void *q = p->x0;
    if (q != 0) fn_80268d78(q);
    p->x0 = 0;
    p->x4 = 0;
}
