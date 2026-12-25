/* 8005de70 EXACT GC/2.7 -O4,s -str pool -RTTI off - worker FP func __dt__1PFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

struct S1 { virtual void a() = 0; }; struct S2 { virtual void a() = 0; }; struct S3 { virtual void a() = 0; }; struct S4 { virtual void a() = 0; }; struct S5 { virtual void a() = 0; };    /* 0 in vtable 0x80316C4C */
struct D0 { char d[0x2c]; };
struct CharacterKind : D0, S1, S2, S3, S4, S5 { char e[0x10]; virtual ~CharacterKind(); };
CharacterKind::~CharacterKind() {}
