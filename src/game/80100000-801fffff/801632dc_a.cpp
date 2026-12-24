/* a @ 801632dc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct V4 { float a, b, c, d; V4() {} V4(const V4 &o) { a = o.a; b = o.b; c = o.c; d = o.d; } };
struct T;
extern "C" V4 fn_80163650(T *, void *, void *, int);
extern "C" u8 fn_80163540(T *, void *, V4 *);
extern "C" u8 fn_801632dc(T *t, void *k, void *u) { V4 b = fn_80163650(t, u, k, 1); return fn_80163540(t, k, &b); }
