/* HydraHeads_GetHeadKey @ 8014af84  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: returns head_key of the head whose character is given; HydraKind Draw compares it with the number of the texture. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[0x20]; void *k; };
struct S { char pad[0x2e4]; u8 b[8]; void *k[8]; u32 k2[8]; struct E *e[8]; };
u8 HydraHeads_GetHeadKey(struct S *p, void *key) { s8 i; for (i = 0; i <= 7; i++) { if (p->k[i] == key) return p->b[i]; } for (i = 0; i <= 7; i++) { if (p->e[i]->k == key) return p->b[i]; } return 0; }
