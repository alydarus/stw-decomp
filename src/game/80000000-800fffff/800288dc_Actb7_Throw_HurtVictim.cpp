/* Actb7_Throw_HurtVictim @ 800288dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct P { ActivityData base; char p10[0x18 - 0x10]; Character *e; };
extern "C" void Character_TakeThrowDamage(Character *, int);
extern "C" void Actb7_Throw_HurtVictim(P *p) { Character *q = p->e; if (q) { if (q->activity.data.id == 0xb8) { if (q->flags5d0.b3) { q->flags5d0.b3 = 0; Character_TakeThrowDamage(p->e, (int)p->base.owner); p->e->flags5d0.b3 = 1; } } } }
