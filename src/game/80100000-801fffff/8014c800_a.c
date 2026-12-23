/* a @ 8014c800  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct O { char p[0x348]; int w; } O;
typedef struct T { char p[0x20]; O *o; char q[0x38]; unsigned char b; } T;
void *fn_80155e18(T *, int, int); unsigned char fn_801493e8(void *, O *, T *);
void fn_8014c800(T *t, int a, int b) { void *v = fn_80155e18(t, a, b); t->b = fn_801493e8(v, t->o, t); t->o->w = 0; }
