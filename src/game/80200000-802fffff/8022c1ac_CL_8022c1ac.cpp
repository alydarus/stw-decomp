/* CL_8022c1ac @ 8022c1ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C_8033b180 : B { u8 a, b, c; float f; C_8033b180(const u8 *p, float x); virtual ~C_8033b180(); };
C_8033b180::C_8033b180(const u8 *p, float x) { a = p[0]; b = p[1]; c = p[2]; f = x; }
