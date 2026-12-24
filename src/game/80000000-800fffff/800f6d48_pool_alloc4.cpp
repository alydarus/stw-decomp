/* pool_alloc4 @ 800f6d48  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
void *operator new(size_t, void *);
void *operator new(size_t);
struct Elem_80007ee0 { Elem_80007ee0(int); char d[4]; };
struct Pool_800f6d48 { Elem_80007ee0 *base; Pool_800f6d48 *next; Pool_800f6d48 *owner; unsigned cap; unsigned cnt; Pool_800f6d48(int); Elem_80007ee0 *alloc(int); };
extern "C" Pool_800f6d48 *StringList_ctorWithRoom(Pool_800f6d48 *, int);
Elem_80007ee0 *Pool_800f6d48::alloc(int a) {
    if (cnt < cap) return new (&base[cnt++]) Elem_80007ee0(a);
    if (next == 0) { Pool_800f6d48 *p = (Pool_800f6d48 *)operator new(0x14); if (p) p = StringList_ctorWithRoom(p, cap * 2); next = p; next->owner = this; }
    return next->alloc(a);
}
