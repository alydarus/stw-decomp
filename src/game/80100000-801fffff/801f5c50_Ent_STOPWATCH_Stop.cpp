/* Ent_STOPWATCH_Stop @ 801f5c50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct T { char p[0x2c]; Obj *o[6]; };
extern "C" unsigned char Entity_is_enabled_with_parents(T *); extern "C" void Entity_set_enabled(T *, int);
extern "C" void Stop__13Ent_STOPWATCHFv(T *t) {
  unsigned i; int o;
  for (i = 0, o = 0; i < 6; i++, o += 4) { Obj *ob = t->o[i]; if (ob) ob->v5(); }
  if (Entity_is_enabled_with_parents(t)) Entity_set_enabled(t, 0);
}
