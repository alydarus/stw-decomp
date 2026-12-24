/* 8017d7d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func QueuedPickupArray_Free */
//CPP
#include "match/ctx.h"

struct Buffer { char *data; int size; };
extern "C" void Memory_Free(void *);
static inline void FreeAligned(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void QueuedPickupArray_Free(Buffer *b) {
    if (b->data) FreeAligned(b->data);
    b->data = 0;
    b->size = 0;
}
