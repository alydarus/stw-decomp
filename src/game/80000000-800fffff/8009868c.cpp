/* 8009868c EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__3TopFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct Ref { int n; };
struct A { Ref *ref; ~A() { if (ref) ref->n--; } };
struct B { void fin(); ~B() { fin(); } };
extern unsigned char gf; extern A *D_804789ac; extern B *D_804789a8;
struct T {
    ~T() {
        if (gf) {
            if (D_804789ac) { delete D_804789ac; D_804789ac = 0; }
            delete D_804789a8;
            gf = 0;
        }
    }
};
struct LodMeshes { void f(); ~LodMeshes(); char d[0xee4]; };
struct X_8020e424 { void Release(); void c3(); ~X_8020e424() { c3(); } char d[0x14]; };    /* Release 8020e424 */
struct Buffer_80273660 { void g(); ~Buffer_80273660(); char d[0x10]; };
extern "C" void __dt__8SkeletonFv(void *, int);
struct Mid_8031b168 : P, T { LodMeshes m; X_8020e424 x; Buffer_80273660 z; virtual void a(); virtual ~Mid_8031b168() { m.f(); x.Release(); __dt__8SkeletonFv(q, 1); z.g(); } };
struct Grid_8020d9e8 { void f(); ~Grid_8020d9e8(); char d[0x218]; };
struct Top : Mid_8031b168 { Grid_8020d9e8 arr[3]; virtual void a(); virtual ~Top(); };
Top::~Top() { arr[0].f(); arr[1].f(); arr[2].f(); }
