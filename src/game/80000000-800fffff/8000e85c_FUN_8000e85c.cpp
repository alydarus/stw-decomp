/* 8000e85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000e85c */
//CPP
#include "match/ctx.h"

struct Buffer { void *data; };
extern "C" void fn_80268d78(void *);
extern "C" Buffer *Clear__5NamesFv(Buffer *b) {
    if (b->data) fn_80268d78(b->data);
    b->data = 0;
    return b;
}
