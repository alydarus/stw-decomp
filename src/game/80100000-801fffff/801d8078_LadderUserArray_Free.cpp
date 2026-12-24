/* 801d8078 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LadderUserArray_Free */
//CPP
#include "match/ctx.h"

struct Buffer { char *data; int size; };
extern "C" void fn_80268d78(void *);
static inline void FreeAligned(char *p) { if (p) fn_80268d78(p - 0x10); }
extern "C" void Free__9UserArrayFv(Buffer *b) {
    if (b->data) FreeAligned(b->data);
    b->data = 0;
    b->size = 0;
}
