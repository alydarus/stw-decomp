/* a @ 80165450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x20]; int a, b; } T;
void A(T *, int, int); void B(T *, int, int); void C(T *, int, int);
void fn_80165450(T *t, int x, int y) { if (t->a == 0 || t->b == 0) A(t, x, y); else if (t->a == 2 || t->b == 2) B(t, x, y); else C(t, x, y); }
