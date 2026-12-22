/* a @ 801632dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct V4 { float a, b, c, d; V4() {} V4(const V4 &o) { a = o.a; b = o.b; c = o.c; d = o.d; } };
struct T;
V4 get(T *, int, int, int);
void g(T *, int, V4 *);
extern "C" void fn_801632dc(T *t, int k, int u) { V4 b = get(t, u, k, 1); g(t, k, &b); }
