/* HydraHeads_NoneAttackingOrStraining @ 8014a944  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/hydra_heads.h"
/* 0 if a part in use is in state 0xe or 5, else 1 */
int HydraHeads_NoneAttackingOrStraining(HydraHeads *p) { u32 n = p->head_count; u32 i; for (i = 0; i < n; i++) { if (p->raised[i]) { HydraHead *q = p->head_entity[i]; int s = q->state; if (s == 0xe || s == 5) return 0; } } return 1; }
