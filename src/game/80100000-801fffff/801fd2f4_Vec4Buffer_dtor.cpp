/* 801fd2f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Vec4Buffer_dtor */
//CPP
#include "match/ctx.h"

struct Buffer { char *data; };
extern "C" void fn_80268d78(void *);
static inline void FreeAligned(char *p) { if (p) fn_80268d78(p - 0x10); }
extern "C" Buffer *Vec4Buffer_dtor(Buffer *b) {
    if (b->data) FreeAligned(b->data);
    b->data = 0;
    return b;
}
