/* a @ 801d8994  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Ob { char p[0x2d8]; int a2d8; int st; char q[0x224]; unsigned char f504; char r[3]; int a508; char s[0xc]; float f518; } Ob;
struct H { char p[0x8c]; char *w; };
typedef struct T { char p[0x20]; Ob *o; char q[0x40]; float f64, f68; char r[0x8]; struct H *h; int w78; } T;
void fn_801f054c(void *); void fn_801d8a18(T *); void Step__6WalkToFP5Pointifff(void *, void *, int, float, float, float);  /* WalkTo::Step (800ed4c0) on the walker at o+0x2d8 */
void fn_801d8994(T *t) {
  Ob *o; int *q;
  fn_801f054c(t->h->w + 0x20);
  o = t->o;
  if (o->f504) {
    q = &o->a2d8;
    if (q[1] == 4) fn_801d8a18(t);
    else { Step__6WalkToFP5Pointifff(q, &o->a508, 0x1a, o->f518, t->f64, t->f68); t->w78 = 2; }
  }
}
