/* 8000a5d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LetterHeap_Free */
//CPP
#include "match/ctx.h"

struct Buffer { char *data; };
extern "C" void Memory_Free(void *);
static inline void FreeAligned(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" Buffer *LetterHeap_Free(Buffer *b) {
    if (b->data) FreeAligned(b->data);
    b->data = 0;
    return b;
}
