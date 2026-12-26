/* UnlockAction_Run @ 800f5a8c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B0 { char d[0xec]; };
struct Ent : B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void rel(int); };
struct WidgetIterator { int p[5]; WidgetIterator(); WidgetIterator(const WidgetIterator &); Ent **Get(); void __pp(); bool NotEqual(const WidgetIterator &); };
struct WidgetList { WidgetIterator Begin() const; WidgetIterator End() const; };
struct Holder { int z; WidgetList l; };
struct O { Ent *first; Holder *h; };
extern "C" void Run__6ActionFPvPv(O *, Holder *, Holder *);
extern "C" void Run__12UnlockActionFPvPv(O *o, Ent *a, Holder *b) {
    if (o->first) o->first->rel(0);
    else if (o->h) {
        for (WidgetIterator c = o->h->l.Begin(); c.NotEqual(o->h->l.End()); c.__pp()) (*c.Get())->rel(0);
    }
    else if (a) a->rel(0);
    else if (b) {
        for (WidgetIterator c = b->l.Begin(); c.NotEqual(b->l.End()); c.__pp()) (*c.Get())->rel(0);
    }
    Run__6ActionFPvPv(o, (Holder *)a, b);
}
