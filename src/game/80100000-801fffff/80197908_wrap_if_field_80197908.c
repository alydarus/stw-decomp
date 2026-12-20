/* wrap_if_field_80197908 @ 80197908  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_80220510(void *);
void fn_80197908(char *p) {
    void *q = *(void **)(p + 0x1F5C);
    if (q != 0) fn_80220510(q);
}
