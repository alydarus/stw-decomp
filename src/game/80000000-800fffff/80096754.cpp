/* 80096754 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct X_8020e424 { void f(); void Release(); ~X_8020e424() { Release(); } char d[0xc]; };
struct E2 { void f(); void c3(); ~E2() { c3(); } char d[0xc]; };
struct Grid_8020d9e8 { ~Grid_8020d9e8(); void f(); char d[0x218]; };
struct W { Grid_8020d9e8 m; ~W() {} };
extern "C" void __dt__8SkeletonFv(void *, int);
struct Dd_8031b2a0 : P { X_8020e424 e1; E2 e2; W w6c; W w284; virtual void a(); virtual ~Dd_8031b2a0(); };
Dd_8031b2a0::~Dd_8031b2a0() { __dt__8SkeletonFv(q, 1); w6c.m.f(); w284.m.f(); e1.f(); e2.f(); }
