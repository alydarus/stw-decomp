/* pool_alloc24 @ 800f68a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct Elem_800f69f0 { Elem_800f69f0(int); char d[24]; };
struct Pool { Elem_800f69f0 *base; Pool *next; Pool *owner; unsigned cap; unsigned cnt; Pool(int); Elem_800f69f0 *alloc(int); };
Pool *initPool(Pool *, int);
Elem_800f69f0 *Pool::alloc(int a) {
    if (cnt < cap) return new (&base[cnt++]) Elem_800f69f0(a);
    if (next == 0) { Pool *p = (Pool *)operator new(0x14); if (p) p = initPool(p, cap * 2); next = p; next->owner = this; }
    return next->alloc(a);
}
