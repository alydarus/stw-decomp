/* ImpactPool_Start @ 8019d66c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[4]; unsigned char n, i; char q[6]; void **a; } T;
void ImpactEffect_Start(void *, void *, void *);
int Add__10ImpactPoolFPvRC12ImpactConfig(T *t, void *x, void *y) { if (t->i < t->n) { ImpactEffect_Start(t->a[t->i], x, y); t->i++; return 1; } return 0; }
