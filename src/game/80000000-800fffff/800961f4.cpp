/* 800961f4 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct Mb { void clear(); ~Mb() { clear(); } char d[0xc]; };
struct M { void stop(); ~M(); char d[8]; };
extern void fn(void *, int);
struct Dd : P, Mb { M m; virtual void a(); virtual ~Dd(); };
Dd::~Dd() { m.stop(); fn(q, 1); }
