/* 80094c84 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct SharedTextures { ~SharedTextures(); char d[0xc]; };
struct CharacterMesh { void Free(); ~CharacterMesh(); char d[8]; };
struct W { CharacterMesh m; ~W() {} };
struct TextureFile { void Release(); char d[12]; };
extern TextureFile *gArr;
extern char __dt__16CharacterTextureFv[];
extern "C" void __destroy_new_array(void *, char *);
extern "C" void __dt__8SkeletonFv(void *, int);
struct Dd_8031b4a8 : P, SharedTextures { W w; virtual void a(); virtual ~Dd_8031b4a8(); };
Dd_8031b4a8::~Dd_8031b4a8() {
    w.m.Free();
    if (gArr) {
        for (int i = 0; i < 5; i++) gArr[i].Release();
        __destroy_new_array(gArr, __dt__16CharacterTextureFv);
        gArr = 0;
    }
    __dt__8SkeletonFv(q, 1);
}
