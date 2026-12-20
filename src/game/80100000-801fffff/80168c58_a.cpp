/* a @ 80168c58  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Q { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); char p[0x20]; float f[4]; void init(int, const float *); };
void g1(Q *, int); void g2(Q *, void *);
void Q::init(int a, const float *v) { v3(); f[0] = v[0]; f[1] = v[1]; f[2] = v[2]; f[3] = v[3]; g1(this, a); g2(this, (char *)this + 4); }
