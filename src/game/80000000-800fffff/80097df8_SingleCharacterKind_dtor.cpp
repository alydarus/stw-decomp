/* 80097df8 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__19SingleCharacterKindFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct Ref { int n; };
struct A { Ref *ref; ~A() { if (ref) ref->n--; } };
struct TextureFile { void Release(); ~TextureFile() { Release(); } char d[0x14]; };    /* Release 8020e424 */
extern unsigned char gf; extern A *D_804789ac; extern TextureFile *D_804789a8;
struct T {
    ~T() {
        if (gf) {
            if (D_804789ac) { delete D_804789ac; D_804789ac = 0; }
            delete D_804789a8;
            gf = 0;
        }
    }
};
struct LodMeshes { void Free(); ~LodMeshes(); char d[0xee4]; };
struct MorphTargets { void Free(); ~MorphTargets(); char d[0x10]; };
extern "C" void __dt__8SkeletonFv(void *, int);
struct SingleCharacterKind : P, T { LodMeshes m; TextureFile x; MorphTargets z; virtual void a(); virtual ~SingleCharacterKind(); };
SingleCharacterKind::~SingleCharacterKind() { m.Free(); x.Release(); __dt__8SkeletonFv(q, 1); z.Free(); }
