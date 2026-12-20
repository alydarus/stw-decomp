/* wrap_if_field_80197304 @ 80197304  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_800bb678(void *);
void fn_80197304(char *p) {
    void *q = *(void **)(p + 0x1F54);
    if (q != 0) fn_800bb678(q);
}
