/* 8009786c EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct Y { ~Y(); char d[8]; };
struct M { void f(); ~M(); char d[0x218]; };
struct N { void f(); ~N(); char d[0xc]; };
struct W { M m; ~W() {} };
extern void fn(void *, int);
struct Dd : P, Y { M m[2]; W w; N b[2]; virtual void a(); virtual ~Dd(); };
Dd::~Dd() { fn(q, 1); m[0].f(); b[0].f(); m[1].f(); b[1].f(); }
