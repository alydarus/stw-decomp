/* FakeIntList_NewItem @ 800f5dcc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct FakeInt { FakeInt(); char d[16]; };
struct FakeIntList { FakeInt *base; FakeIntList *next; FakeIntList *owner; unsigned cap; unsigned cnt; FakeIntList(int); FakeInt *NewItem(); };
FakeInt *FakeIntList::NewItem() {
    if (cnt < cap) return new (&base[cnt++]) FakeInt;
    if (next == 0) { next = new FakeIntList(cap * 2); next->owner = this; }
    return next->NewItem();
}
