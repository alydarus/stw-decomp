/* ScriptLineList_Add @ 800f68a8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

typedef unsigned long size_t;
extern "C" void *gc_core_strings_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return gc_core_strings_placement_new(n, place); }
void *operator new(size_t);
struct ScriptLine { ScriptLine(const ScriptLine &); char d[24]; };
struct ScriptLineList { ScriptLine *base; ScriptLineList *next; ScriptLineList *owner; unsigned cap; unsigned cnt; ScriptLineList(int); ScriptLine *Add(const ScriptLine &); };
extern "C" ScriptLineList *ScriptLineList_ctor(ScriptLineList *, int);
ScriptLine *ScriptLineList::Add(const ScriptLine &a) {
    if (cnt < cap) return new (&base[cnt++]) ScriptLine(a);
    if (next == 0) { ScriptLineList *p = (ScriptLineList *)operator new(sizeof(ScriptLineList)); if (p) p = ScriptLineList_ctor(p, cap * 2); next = p; next->owner = this; }
    return next->Add(a);
}
