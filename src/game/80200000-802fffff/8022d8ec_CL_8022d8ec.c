/* CL_8022d8ec @ 8022d8ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_800668a0(int);
void fn_801cf754(void *);
typedef struct S { char p[0x5c]; int z5c; int a[20]; } S;
static inline void clr(S *s, int z) { int i; for (i = z; i < 20; i++) s->a[i] = z; }
void fn_8022d8ec(S *s) { fn_801cf754(s); fn_800668a0((int)s); clr(s, 0); s->z5c = 0; }
