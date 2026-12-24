/* EffectA_Start @ 8015665c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

extern unsigned gA_80478fe4; extern unsigned char gB_80478fe8;
struct Q { char p[2]; unsigned char a0:1,a1:1,a2:1,a3:1,a4:1,a5:1,a6:1,a7:1; unsigned char v; unsigned w; };
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int, int); };
struct T { char p[4]; O *o; Q *q; };
void EffectA_Start(T *t, int a, int b) { Q *q = t->q; if (q) { if (q->a0) { unsigned char v = q->v; if (v != 0xff) { if (q->a2) gA_80478fe4 = q->w; else gB_80478fe8 = v; } } } if (t->o) t->o->v3(a, b); }
