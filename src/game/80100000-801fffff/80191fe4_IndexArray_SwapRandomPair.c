/* IndexArray_SwapRandomPair @ 80191fe4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { unsigned short n; char p[6]; unsigned short *arr; } T;
extern int gR_80479650;
int Rng_range(void *, int, int);
void IndexArray_SwapRandomPair(T *t) { int a = Rng_range(&gR_80479650, 0, t->n - 1); int b = Rng_range(&gR_80479650, 0, t->n - 1); unsigned short x = t->arr[a]; t->arr[a] = t->arr[b]; t->arr[b] = x; }
