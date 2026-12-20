/* wrap_if_field_80197228 @ 80197228  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_800b9f68(void *);
void fn_80197228(char *p) {
    void *q = *(void **)(p + 0x1F54);
    if (q != 0) fn_800b9f68(q);
}
