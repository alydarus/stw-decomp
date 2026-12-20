/* 801fd2b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801fd2b0 */
//CPP
#include "match/ctx.h"

struct Buffer { void *data; };
extern "C" void fn_80268d78(void *);
extern "C" Buffer *fn_801fd2b0(Buffer *b) {
    if (b->data) fn_80268d78(b->data);
    b->data = 0;
    return b;
}
