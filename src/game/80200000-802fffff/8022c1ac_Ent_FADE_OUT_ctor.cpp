/* Ent_FADE_OUT_ctor @ 8022c1ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_FADE_OUT : EntityInterface { u8 a, b, c; float f; Ent_FADE_OUT(const u8 *p, float x); virtual ~Ent_FADE_OUT(); };
Ent_FADE_OUT::Ent_FADE_OUT(const u8 *p, float x) { a = p[0]; b = p[1]; c = p[2]; f = x; }

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_FADE_OUT, Shared_Ent_FADE_OUT);
