/* 80085588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathQueue_SiftUp */
//CPP
#include "match/ctx.h"

typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct E { s16 a, b; f32 k; };
struct EH { int pad; E e; };
extern "C" char *PathQueue_SiftUp(char *h, const E *x, int n) {
    EH *p;
    u32 i = n + 1;
    f32 key = x->k;

    while (i != 1 && key < (p = (EH *)(h + ((i >> 1) << 3)))->e.k) {
        EH *c = (EH *)(h + (i << 3));
        c->e = p->e;
        i >>= 1;
    }
    {
        EH *c = (EH *)(h + (i << 3));
        c->e = *x;
        return (char *)c;
    }
}

