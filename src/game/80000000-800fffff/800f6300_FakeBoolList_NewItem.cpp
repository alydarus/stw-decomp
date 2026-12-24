/* FakeBoolList_NewItem @ 800f6300  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct FakeBool { FakeBool(); char d[16]; };
struct FakeBoolList { FakeBool *base; FakeBoolList *next; FakeBoolList *owner; unsigned cap; unsigned cnt; FakeBoolList(int); FakeBool *NewItem(); };
extern "C" FakeBoolList *__ct__12FakeBoolListFi(FakeBoolList *, int);
FakeBool *FakeBoolList::NewItem() {
    if (cnt < cap) return new (&base[cnt++]) FakeBool;
    if (next == 0) { FakeBoolList *p = (FakeBoolList *)operator new(0x14); if (p) p = __ct__12FakeBoolListFi(p, cap * 2); next = p; next->owner = this; }
    return next->NewItem();
}
