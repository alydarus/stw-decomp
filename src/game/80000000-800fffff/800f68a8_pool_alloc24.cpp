/* pool_alloc24 @ 800f68a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct Elem { Elem(int); char d[24]; };
struct Pool { Elem *base; Pool *next; Pool *owner; unsigned cap; unsigned cnt; Pool(int); Elem *alloc(int); };
Pool *initPool(Pool *, int);
Elem *Pool::alloc(int a) {
    if (cnt < cap) return new (&base[cnt++]) Elem(a);
    if (next == 0) { Pool *p = (Pool *)operator new(0x14); if (p) p = initPool(p, cap * 2); next = p; next->owner = this; }
    return next->alloc(a);
}
