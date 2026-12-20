/* wrap_if_field_8019735c @ 8019735c  EXACT GC/2.7 -O4,s (wrap-fam) - worker B */
#include "match/ctx.h"
void fn_800bab20(void *);
void fn_8019735c(char *p) {
    void *q = *(void **)(p + 0x1F54);
    if (q != 0) fn_800bab20(q);
}
