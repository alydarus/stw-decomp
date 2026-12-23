/* a @ 80165450  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x20]; int a, b; } T;
void fn_801656b0(T *, int, int); void fn_801655ec(T *, int, int); void fn_801656b0(T *, int, int);
void fn_80165450(T *t, int x, int y) { if (t->a == 0 || t->b == 0) fn_801656b0(t, x, y); else if (t->a == 2 || t->b == 2) fn_801655ec(t, x, y); else fn_801656b0(t, x, y); }
