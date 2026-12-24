/* 8000e85c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000e85c */
//CPP
#include "match/ctx.h"

struct Buffer { void *data; };
extern "C" void Memory_Free(void *);
extern "C" Buffer *Clear__5NamesFv(Buffer *b) {
    if (b->data) Memory_Free(b->data);
    b->data = 0;
    return b;
}
