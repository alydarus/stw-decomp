/* CameraFocus_SetTargetOfKind @ 8016399c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Character;
struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual Character *v42();  };
struct B { char p[0x14]; float f14, f18; };
struct M { char p[0x60]; B *b; };
struct T { char p[0x1c]; Ob *o; Character *character; char q[0x10]; int st; M *m; };
extern "C" void CameraFocus_SetTargetOfKind(T *t, Ob *a, int s) {
  t->o = a; t->st = s;
  switch (t->st) {
  case 1: case 2: t->character = t->o->v42(); break;
  case 3: t->character = 0; break;
  }
  t->m->b->f14 = 0.1f; t->m->b->f18 = 0.59f;
}
