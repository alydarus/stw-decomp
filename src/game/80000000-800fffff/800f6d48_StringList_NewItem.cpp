/* StringList_NewItem @ 800f6d48  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct Elem_80007ee0 { Elem_80007ee0(int); char d[4]; };
struct StringList { Elem_80007ee0 *base; StringList *next; StringList *owner; unsigned cap; unsigned cnt; StringList(int); Elem_80007ee0 *NewItem(int); };
extern "C" StringList *StringList_ctorWithRoom(StringList *, int);
Elem_80007ee0 *StringList::NewItem(int a) {
    if (cnt < cap) return new (&base[cnt++]) Elem_80007ee0(a);
    if (next == 0) { StringList *p = (StringList *)operator new(0x14); if (p) p = StringList_ctorWithRoom(p, cap * 2); next = p; next->owner = this; }
    return next->NewItem(a);
}
