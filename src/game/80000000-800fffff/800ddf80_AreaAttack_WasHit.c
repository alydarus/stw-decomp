/* AreaAttack_WasHit @ 800ddf80  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { char pad[0xe8]; void *tab[50]; u8 n; };
int AreaAttack_WasHit(struct S *p, void *a) { int i; for (i = 0; i < p->n; i++) { if (p->tab[i] == a) return 1; } return 0; }
