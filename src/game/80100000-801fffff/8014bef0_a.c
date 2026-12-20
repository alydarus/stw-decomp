/* a @ 8014bef0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct V4 { float a, b, c, d; } V4;
typedef struct T { char p[0xcc]; V4 v[4]; char q[0xc0]; float f1[8]; float f2[8]; } T;
void fn_8014bf58(T *, signed char, int, int, V4 *, float, float);
void fn_8014bef0(T *t, signed char i, int a, unsigned b) { if (b) { V4 v; v.a = t->v[i].a; v.b = t->v[i].b; v.c = t->v[i].c; v.d = t->v[i].d; fn_8014bf58(t, i, a, b, &v, t->f1[i], t->f2[i]); } }
