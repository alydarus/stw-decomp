/* 801fd2b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PointerBuffer_dtor */
//CPP
#include "match/ctx.h"

struct Buffer { void *data; };
extern "C" void Memory_Free(void *);
extern "C" Buffer *PointerBuffer_dtor(Buffer *b) {
    if (b->data) Memory_Free(b->data);
    b->data = 0;
    return b;
}
