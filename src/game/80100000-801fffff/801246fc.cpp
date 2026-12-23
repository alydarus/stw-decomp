/* 801246fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func mk__FiRC3Str */
//CPP
#include "match/ctx.h"

struct Str { void *p; Str(const Str &); ~Str(); };
struct P { int a; Str s; P(int x, const Str &t) : a(x), s(t) {} };
P mk_801246fc(int x, const Str &t) { return P(x, t); }
