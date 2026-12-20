/* a @ 80147db8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Obj { virtual void v0(); virtual void v1(int, float *, float); };
struct Dst { char p[0x10]; float f[4]; };
struct T { char p[0x58]; Obj *o; Dst *d; };
extern char gB[]; extern float gT[];
void pre(T *, int);
void fn_80147db8(T *t) {
  float v[3];
  gB[0] = 0;
  pre(t, 3);
  v[0] = 0.0f; v[1] = 0.0f; v[2] = 0.0f;
  t->o->v1(0, v, 45.0f);
  Dst *d = t->d;
  const float *s = gT + 7;
  d->f[0] = s[0]; d->f[1] = s[1]; d->f[2] = s[2]; d->f[3] = s[3];
}
