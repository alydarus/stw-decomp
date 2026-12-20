/* wrap_if_field_80197490 @ 80197490  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_800bb154(void *);
void fn_80197490(char *p) {
    void *q = *(void **)(p + 0x1F54);
    if (q != 0) fn_800bb154(q);
}
