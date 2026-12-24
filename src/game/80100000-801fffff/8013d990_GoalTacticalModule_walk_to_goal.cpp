/* GoalTacticalModule_walk_to_goal @ 8013d990  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void *v36();  };
struct Q { char q0[0xfc]; Character *pp; };
struct R { char p[0x70]; float f70; };
struct T { char p[0x28]; Q *q; char p2[8]; R *r; int p38; void *w3c; char s[0x70]; Ob *ob; char u[4]; float fb8; };
extern "C" void *SteeringHelper_set_goals(R *, void *, void *, int); extern "C" void GoalTacticalModule_try_pass_target(T *);
extern "C" void GoalTacticalModule_walk_to_goal(T *t) {
  
  SteeringHelper_set_goals(t->r, t->ob->v36(), t->ob->v36(), 0);
  t->r->f70 = t->fb8;
  if (t->w3c) { unsigned char f = 1; Character *p = t->q->pp; if (!(p->activity.data.flags.half.f2 || p->activity.data.flags.half.f1)) f = 0; if (f) GoalTacticalModule_try_pass_target(t); }
}
