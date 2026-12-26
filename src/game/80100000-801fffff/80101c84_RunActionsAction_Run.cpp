/* RunActionsAction_Run @ 80101c84  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0xc]; };
struct Obj : Base { virtual void v0(); virtual void v1(void *, void *); };
struct T { void *a; void *b; Obj *o; int pad; Obj *p; };
extern "C" void Run__16RunActionsActionFPvPv(T *t, void *x, void *y) {
  if (t->a) t->p->v1(t->a, 0);
  else if (t->b) t->p->v1(0, t->b);
  else if (x) t->p->v1(x, 0);
  else t->p->v1(0, y);
  if (t->o) t->o->v1(x, y);
}
