/* 80146444 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SquadList_FreeArray */
//CPP
#include "match/ctx.h"

struct Buffer { char *data; int size; };
extern "C" void Memory_Free(void *);
static inline void FreeAligned(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void SquadList_FreeArray(Buffer *b) {
    if (b->data) FreeAligned(b->data);
    b->data = 0;
    b->size = 0;
}
