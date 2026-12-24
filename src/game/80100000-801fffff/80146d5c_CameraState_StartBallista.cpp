/* CameraState_StartBallista @ 80146d5c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(float *, void *, float); };
struct S { char p[0x128]; float f[4]; };
struct T { char p[0x5c]; Obj *o; };
struct GA { char p[0x3c]; void *f; }; struct GB { char p[0x24]; void *f; };
extern char gB_803a87cc[]; extern GA gA_803c2850; extern GB gB2;
extern "C" void CameraState_ChangeMode(T *, int);
extern "C" void CameraState_StartBallista(T *t, void *a, S *s) {
  float v[4]; char buf[0x20];
  gB_803a87cc[0] = 0;
  CameraState_ChangeMode(t, 8);
  v[0] = s->f[0]; v[1] = s->f[1]; v[2] = s->f[2]; v[3] = s->f[3];
  gA_803c2850.f = s; gB2.f = s;
  t->o->v22(v, buf, 0.0f);
}
