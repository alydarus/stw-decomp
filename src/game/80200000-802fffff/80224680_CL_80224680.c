/* CL_80224680 @ 80224680  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-CL:802118a0) - worker B */
#include "match/ctx.h"
void fn_80224680(char *p) {
    s32 n = *(s32 *)(p + 4); s32 i;
    for (i = 0; i < n; i++) {}
    *(s32 *)(p + 4) = 0;
}
