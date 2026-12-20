/* e3 @ 801734f0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0 : B { int m14; int m18; signed char m1c; C0(); virtual ~C0(); };
inline C0::C0() { m1c = 0; m18 = 0; m14 = 0; }
struct C1 : C0 { int m20, m24, m28; C1(int, int, int); virtual ~C1(); };
C1::C1(int a, int b, int c) { m20 = a; m24 = b; m28 = c; }

