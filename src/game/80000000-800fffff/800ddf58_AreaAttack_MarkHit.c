/* AreaAttack_MarkHit @ 800ddf58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { char pad[0xe8]; void *tab[50]; u8 n; };
void AreaAttack_MarkHit(struct S *p, void *a) { if (p->n < 50) { p->tab[p->n] = a; p->n++; } }
