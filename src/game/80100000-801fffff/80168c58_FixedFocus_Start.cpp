/* FixedFocus_Start @ 80168c58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Entity;    /* 80163904 */
struct FixedFocus { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); char p[0x20]; float f[4]; void Start(Entity *, const float *); };
extern "C" void CameraFocus_SetTarget(FixedFocus *, Entity *); extern "C" void CameraFollow_GetTargetPoint(FixedFocus *, void *);
void FixedFocus::Start(Entity *a, const float *v) { v3(); f[0] = v[0]; f[1] = v[1]; f[2] = v[2]; f[3] = v[3]; CameraFocus_SetTarget(this, a); CameraFollow_GetTargetPoint(this, (char *)this + 4); }
