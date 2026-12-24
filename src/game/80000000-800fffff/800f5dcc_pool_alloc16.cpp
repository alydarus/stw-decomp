/* pool_alloc16 @ 800f5dcc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct FakeInt { FakeInt(); char d[16]; };
struct Pool_800f5dcc { FakeInt *base; Pool_800f5dcc *next; Pool_800f5dcc *owner; unsigned cap; unsigned cnt; Pool_800f5dcc(int); FakeInt *alloc(); };
extern "C" Pool_800f5dcc *FakeIntList_ctor(Pool_800f5dcc *, int);
FakeInt *Pool_800f5dcc::alloc() {
    if (cnt < cap) return new (&base[cnt++]) FakeInt;
    if (next == 0) { Pool_800f5dcc *p = (Pool_800f5dcc *)operator new(0x14); if (p) p = FakeIntList_ctor(p, cap * 2); next = p; next->owner = this; }
    return next->alloc();
}
