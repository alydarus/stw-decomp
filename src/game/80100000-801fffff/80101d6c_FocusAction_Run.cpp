/* FocusAction_Run @ 80101d6c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0xc]; };
struct Obj : Base { virtual void v0(); virtual void v1(void *, void *); };
struct P { char p[8]; void *v; };
struct T { void *a; void *b; Obj *o; int pad; P *p; };
extern "C" void Run__11FocusActionFPvPv(T *t, void *x, void *y) { if (t->a) t->p->v = t->a; else if (t->b) t->p->v = x; else if (x) t->p->v = x; else if (y) t->p->v = x; if (t->o) t->o->v1(x, y); }
