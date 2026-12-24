/* 8000e818 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OwnedBuffer_dtor */
//CPP
#include "match/ctx.h"

struct Buffer { void *data; };
extern "C" void Memory_Free(void *);
extern "C" Buffer *OwnedBuffer_dtor(Buffer *b) {
    if (b->data) Memory_Free(b->data);
    b->data = 0;
    return b;
}
