/* pool_alloc24 @ 800f68a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
extern "C" void *gc_core_strings_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return gc_core_strings_placement_new(n, place); }
void *operator new(size_t);
struct Elem_801002e4 { Elem_801002e4(const Elem_801002e4 &); char d[24]; };
struct Pool_800f68a8 { Elem_801002e4 *base; Pool_800f68a8 *next; Pool_800f68a8 *owner; unsigned cap; unsigned cnt; Pool_800f68a8(int); Elem_801002e4 *alloc(const Elem_801002e4 &); };
extern "C" Pool_800f68a8 *fn_800f6960(Pool_800f68a8 *, int);
Elem_801002e4 *Pool_800f68a8::alloc(const Elem_801002e4 &a) {
    if (cnt < cap) return new (&base[cnt++]) Elem_801002e4(a);
    if (next == 0) { Pool_800f68a8 *p = (Pool_800f68a8 *)operator new(0x14); if (p) p = fn_800f6960(p, cap * 2); next = p; next->owner = this; }
    return next->alloc(a);
}
