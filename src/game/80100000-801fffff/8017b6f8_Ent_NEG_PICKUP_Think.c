/* Ent_NEG_PICKUP_Think @ 8017b6f8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct G { char p[0x50]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; } G;
void NegPickupShot_Update(char *);
void Think__14Ent_NEG_PICKUPFv(char *s) { int o; unsigned i; for (i = 0, o = 0; i < 6; i++, o += 0x4c) { char *e = s + o; char *a = e + 0x20; if (((G *)e)->a1) NegPickupShot_Update(a); } }
