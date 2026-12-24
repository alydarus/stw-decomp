/* a @ 8012be0c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[4]; Character *r; int cnt; } T;
int fn_8012bf78(T *, int); int fn_8012c1e8(T *, int);
int fn_8012be0c(T *t, int x) {
  if (t->cnt) { switch (t->r->activity.data.id) { case 0x5b: case 0x5c: case 0x5e: case 0x5f: t->cnt--; break; } }
  { Character *p = t->r; if (p->activity.data.flags.half.f2 || p->activity.data.flags.half.f1) { if (p->char_type == 0x23) return fn_8012bf78(t, x); return fn_8012c1e8(t, x); } }
  return 1;
}
