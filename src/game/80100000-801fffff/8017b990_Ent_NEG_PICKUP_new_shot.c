/* Ent_NEG_PICKUP_new_shot @ 8017b990  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[0x50]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
u8 fn_80066434(char *);
void Entity_set_enabled(char *, int);
int NegPickupShot_Init(char *, void *, void *, void *);
int Ent_NEG_PICKUP_new_shot(char *p, void *a, void *b, void *c) { int i; if (!fn_80066434(p)) Entity_set_enabled(p, 1); for (i = 0; (u8)i < 6; i++) { struct E *e = (struct E *)(p + (u8)i * 0x4c); char *s = (char *)e + 0x20; if (!e->a1) { NegPickupShot_Init(s, a, b, c); return i; } } return 0; }
