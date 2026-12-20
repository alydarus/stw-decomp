/* b @ 801f5c50  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); };
struct T { char p[0x2c]; Obj *o[6]; };
unsigned char chk(T *); void fin(T *, int);
void fn_801f5c50(T *t) {
  unsigned i; int o;
  for (i = 0, o = 0; i < 6; i++, o += 4) { Obj *ob = t->o[i]; if (ob) ob->v5(); }
  if (chk(t)) fin(t, 0);
}
