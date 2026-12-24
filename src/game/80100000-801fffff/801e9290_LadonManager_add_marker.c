/* LadonManager_add_marker @ 801e9290  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { int a, b, c, d; };
struct S { char pad[0x38]; struct E e[0xb4]; int n; };
void LadonManager_add_marker(struct S *p, int a, int b, int c, int d) { p->e[p->n].a = a; p->e[p->n].b = b; p->e[p->n].c = c; p->e[p->n].d = d; p->n++; }
