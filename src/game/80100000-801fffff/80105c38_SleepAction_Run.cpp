/* SleepAction_Run @ 80105c38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0xc]; };
struct Obj : Base { virtual void v0(); virtual void v1(); };
struct X { char p[0xb0]; int b0, b4; char q[0x14]; Obj *cc; int d0; };
struct T { X *x; int pad; Obj *o; int pad2; int v; };
void SleepAction_Run(T *t, int a, int b) {
  X *x = t->x ? t->x : (X *)a;
  x->d0 = t->v;
  if (t->o) {
    if (x->d0 == 0) { x->cc = 0; t->o->v1(); }
    else { x->b4 = b; x->b0 = a; x->cc = t->o; }
  }
}
