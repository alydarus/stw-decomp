/* pool_alloc16 @ 800f6300  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct FakeBool { FakeBool(); char d[16]; };
struct Pool { FakeBool *base; Pool *next; Pool *owner; unsigned cap; unsigned cnt; Pool(int); FakeBool *alloc(); };
Pool *initPool(Pool *, int);
FakeBool *Pool::alloc() {
    if (cnt < cap) return new (&base[cnt++]) FakeBool;
    if (next == 0) { Pool *p = (Pool *)operator new(0x14); if (p) p = initPool(p, cap * 2); next = p; next->owner = this; }
    return next->alloc();
}
