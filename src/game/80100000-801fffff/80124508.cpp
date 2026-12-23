/* 80124508 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func mk__FiRC3Str */
//CPP
#include "match/ctx.h"

struct Str { void *p; Str(const Str &); ~Str(); };
struct P { int a; Str s; P(int x, const Str &t) : a(x), s(t) {} };
P mk_80124508(int x, const Str &t) { return P(x, t); }
