/* e3 @ 801f5058  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C_80332440 : B { char m14; int m18; char m1c, m1d; C_80332440(char,char,int,char); virtual ~C_80332440(); };
C_80332440::C_80332440(char a, char b, int c, char d) { m14 = a; m18 = c; m1c = b; m1d = d; }

