/* a @ 8019d66c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[4]; unsigned char n, i; char q[6]; void **a; } T;
void fn_8019d990(void *, int, int);
int fn_8019d66c(T *t, int x, int y) { if (t->i < t->n) { fn_8019d990(t->a[t->i], x, y); t->i++; return 1; } return 0; }
