/* wrap_if_field_80234244 @ 80234244  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_80268d78(void *);
void fn_80234244(char *p) {
    void *q = *(void **)(p + 0);
    if (q != 0) fn_80268d78(q);
    *(void **)(p + 0) = 0;
    *(s32 *)(p + 4) = 0;
}
