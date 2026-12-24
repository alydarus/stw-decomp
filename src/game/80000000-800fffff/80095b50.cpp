/* 80095b50 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__2DdFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { void *q; char d[0x28]; };
struct P : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~P() {} int x; };
struct CharacterMesh { void Free(); ~CharacterMesh(); char d[8]; };
struct Q { CharacterMesh m; char d[0x210]; ~Q() {} };
struct TextureFile { void Release(); ~TextureFile() { Release(); } char d[8]; };
extern "C" void __dt__8SkeletonFv(void *, int);
struct Dd_8031b370 : P, Q, TextureFile { virtual void a(); virtual ~Dd_8031b370(); };
Dd_8031b370::~Dd_8031b370() { m.Free(); Release(); __dt__8SkeletonFv(q, 1); }
