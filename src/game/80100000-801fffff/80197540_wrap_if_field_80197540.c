/* wrap_if_field_80197540 @ 80197540  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_800ba04c(void *);
void fn_80197540(char *p) {
    void *q = *(void **)(p + 0x1F54);
    if (q != 0) fn_800ba04c(q);
}
