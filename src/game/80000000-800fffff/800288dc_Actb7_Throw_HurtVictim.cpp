/* Actb7_Throw_HurtVictim @ 800288dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct E { char pad[0x254]; int st; char pad2[0x5d0 - 0x258]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
struct P { char pad[4]; int x; char pad2[0x18 - 8]; E *e; };
extern "C" void Character_TakeThrowDamage(E *, int);
extern "C" void Actb7_Throw_HurtVictim(P *p) { E *q = p->e; if (q) { if (q->st == 0xb8) { if (q->a3) { q->a3 = 0; Character_TakeThrowDamage(p->e, p->x); p->e->a3 = 1; } } } }
