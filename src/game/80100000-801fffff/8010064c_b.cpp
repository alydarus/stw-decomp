/* b @ 8010064c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Base { char p[0x1c]; };
struct T : Base { virtual void v0(); virtual int v1(int, int); virtual void v2(); virtual void v3(); };
extern "C" int c_str__10UNI_STRINGFv(int);
extern "C" int fn_8010064c(T *t, int a, int b) { return t->v1(c_str__10UNI_STRINGFv(a), b); }
