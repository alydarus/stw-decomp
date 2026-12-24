/* pool_alloc16 @ 800f6300  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct FakeBool { FakeBool(); char d[16]; };
struct Pool_800f6300 { FakeBool *base; Pool_800f6300 *next; Pool_800f6300 *owner; unsigned cap; unsigned cnt; Pool_800f6300(int); FakeBool *alloc(); };
extern "C" Pool_800f6300 *FakeBoolList_ctor(Pool_800f6300 *, int);
FakeBool *Pool_800f6300::alloc() {
    if (cnt < cap) return new (&base[cnt++]) FakeBool;
    if (next == 0) { Pool_800f6300 *p = (Pool_800f6300 *)operator new(0x14); if (p) p = FakeBoolList_ctor(p, cap * 2); next = p; next->owner = this; }
    return next->alloc();
}
