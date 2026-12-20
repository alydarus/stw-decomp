/* a @ 801d8994  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Ob { char p[0x2d8]; int a2d8; int st; char q[0x224]; unsigned char f504; char r[3]; int a508; char s[0xc]; float f518; } Ob;
struct H { char p[0x8c]; char *w; };
typedef struct T { char p[0x20]; Ob *o; char q[0x40]; float f64, f68; char r[0x8]; struct H *h; int w78; } T;
void a0(void *); void cb(T *); void act(void *, void *, int, float, float, float);
void fn_801d8994(T *t) {
  Ob *o; int *q;
  a0(t->h->w + 0x20);
  o = t->o;
  if (o->f504) {
    q = &o->a2d8;
    if (q[1] == 4) cb(t);
    else { act(q, &o->a508, 0x1a, o->f518, t->f64, t->f68); t->w78 = 2; }
  }
}
