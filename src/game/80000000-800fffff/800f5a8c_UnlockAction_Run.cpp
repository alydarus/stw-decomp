/* UnlockAction_Run @ 800f5a8c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct B0 { char d[0xec]; };
struct Ent : B0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void rel(int); };
struct It { int p[5]; It(); It(const It &); Ent **get(); void next(); bool ne(const It &); };
struct List { It begin() const; It end() const; };
struct Holder { int z; List l; };
struct O { Ent *first; Holder *h; };
extern "C" void Run__6ActionFii(O *, Holder *, Holder *);
void UnlockAction_Run(O *o, Ent *a, Holder *b) {
    if (o->first) o->first->rel(0);
    else if (o->h) {
        for (It c = o->h->l.begin(); c.ne(o->h->l.end()); c.next()) (*c.get())->rel(0);
    }
    else if (a) a->rel(0);
    else if (b) {
        for (It c = b->l.begin(); c.ne(b->l.end()); c.next()) (*c.get())->rel(0);
    }
    Run__6ActionFii(o, (Holder *)a, b);
}
