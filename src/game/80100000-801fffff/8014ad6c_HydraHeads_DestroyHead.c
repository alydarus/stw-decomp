/* HydraHeads_DestroyHead @ 8014ad6c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct S { char p[0x211]; unsigned char cnt; char q[0xca]; unsigned char f[0x30]; void *a[4]; } S;
void Ent_ACT_HYDRA_HEAD_start_destruction(void *);
void HydraHeads_DestroyHead(S *s, signed char i) { s->f[i] = 0; Ent_ACT_HYDRA_HEAD_start_destruction(s->a[i]); s->cnt++; }
