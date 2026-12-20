/* wrap_if_field_80197280 @ 80197280  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_80288e9c(void *);
void fn_80197280(char *p) {
    void *q = *(void **)(p + 0x1F58);
    if (q != 0) fn_80288e9c(q);
}
