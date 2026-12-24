/* StringList_NewItem @ 800f6d48  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct UNI_STRING { UNI_STRING(const UNI_STRING &); void *buffer; };
struct StringList { UNI_STRING *base; StringList *next; StringList *owner; unsigned cap; unsigned cnt; StringList(int); UNI_STRING *NewItem(const UNI_STRING &); };
extern "C" StringList *StringList_ctorWithRoom(StringList *, int);
UNI_STRING *StringList::NewItem(const UNI_STRING &a) {
    if (cnt < cap) return new (&base[cnt++]) UNI_STRING(a);
    if (next == 0) { StringList *p = (StringList *)operator new(sizeof(StringList)); if (p) p = StringList_ctorWithRoom(p, cap * 2); next = p; next->owner = this; }
    return next->NewItem(a);
}
