/* HydraHeads_NoneAttackingOrStraining @ 8014a944  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ent_7slots.h"
/* 0 if a part in use is in state 0xe or 5, else 1 */
int HydraHeads_NoneAttackingOrStraining(Ent7Slots *p) { u32 n = p->x20e; u32 i; for (i = 0; i < n; i++) { if (p->x2dc[i]) { Ent7Child *q = p->x30c[i]; int s = q->state; if (s == 0xe || s == 5) return 0; } } return 1; }
