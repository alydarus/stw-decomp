/* CameraFocus_GetTargetHeight @ 80163be0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Fp { int p0; float x4; };
struct Ob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual struct Fp *v36();  };
struct O2 { char p[0x18]; float x18; char q[0x208]; float x224; char r[0x33c]; unsigned w564; char s[4]; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; };
struct T { char p[0x1c]; Ob *o; O2 *o2; char q[0x10]; int st; };
extern "C" float CameraFocus_GetTargetHeight(T *t) {
  switch (t->st) {
  case 1: case 2: {
    unsigned char f; O2 *o; o = t->o2; f = 0;
    if (o->w564 && !o->b2) f = 1;
    if (f) return o->x18;
    return o->x224; }
  case 3: return t->o->v36()->x4;
  default: return -1000000.0f;
  }
}
