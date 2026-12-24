/* Shooting_update @ 8012be0c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[4]; Character *r; int cnt; } T;
int Shooting_update_axe_thrower(T *, int); int Shooting_update_archer(T *, int);
int Shooting_update(T *t, int x) {
  if (t->cnt) { switch (t->r->activity.data.id) { case 0x5b: case 0x5c: case 0x5e: case 0x5f: t->cnt--; break; } }
  { Character *p = t->r; if (p->activity.data.flags.half.f2 || p->activity.data.flags.half.f1) { if (p->char_type == 0x23) return Shooting_update_axe_thrower(t, x); return Shooting_update_archer(t, x); } }
  return 1;
}
