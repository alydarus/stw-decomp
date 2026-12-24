/* b @ 8010064c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0x1c]; };
struct T : Base { virtual void v0(); virtual int v1(int, int); virtual void v2(); virtual void v3(); };
extern "C" int fn_80008ab0(int);
extern "C" int fn_8010064c(T *t, int a, int b) { return t->v1(fn_80008ab0(a), b); }
