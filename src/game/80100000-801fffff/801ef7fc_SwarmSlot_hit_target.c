/* SwarmSlot_hit_target @ 801ef7fc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[0x10]; Character *e; unsigned id; } T;
typedef struct F { char p[0x19]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; } F;
void Character_TakeSwarmHit(Character *, void *);
void SwarmSlot_hit_target(T *t, void *a) { if (((F *)t)->a0) { Character *e = t->e; if (e && t->id != e->uid) t->e = 0; if (t->e) Character_TakeSwarmHit(t->e, a); t->e = 0; } }
