/* 8009786c EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} };
struct SharedTextures { ~SharedTextures(); char d[8]; };
struct CharacterMesh { void Free(); ~CharacterMesh(); char d[0x218]; };
struct TextureFile { void Release(); char d[0xc]; };    /* 8020e424 */
struct CharacterTexture : TextureFile { ~CharacterTexture(); };    /* 800988c0 */
struct W { CharacterMesh m; ~W() {} };
extern "C" void __dt__8SkeletonFv(void *, int);
struct Dd_8031b1d0 : P, SharedTextures { CharacterMesh m[2]; W w; CharacterTexture b[2]; virtual void a(); virtual ~Dd_8031b1d0(); };
Dd_8031b1d0::~Dd_8031b1d0() { __dt__8SkeletonFv(q, 1); m[0].Free(); b[0].Release(); m[1].Free(); b[1].Release(); }
