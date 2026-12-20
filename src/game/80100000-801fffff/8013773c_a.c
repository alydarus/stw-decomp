/* a @ 8013773c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct M { char p[0x445]; unsigned char f; } M;
typedef struct C { char p[0xc5]; unsigned char b; } C;
typedef struct T { char p[0x2c]; M *m; C *c; int w34, w38; void *w3c; char q[0x28]; float x68; char r[4]; float x70; char s[8]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; unsigned char b7d; } T;
void ca(T *); void fn_801377d8(T *, float);
void fn_8013773c(T *t) {
  float x;
  if (!t->a6) t->a6 = 1;
  if (t->w3c) { t->b7d = t->c->b; ca(t); }
  x = t->x68;
  if (x > t->x70) x = t->x70;
  if (x <= 0.1f) x = 1.5f;
  t->m->f = 1;
  fn_801377d8(t, x);
}
