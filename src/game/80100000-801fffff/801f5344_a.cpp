/* a @ 801f5344  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C_801f5344;
extern C_801f5344 *gHead;
struct C_801f5344 : B { int m14; C_801f5344 *m18; C_801f5344(int); virtual ~C_801f5344(); };
C_801f5344::C_801f5344(int a) { m14 = a; m18 = gHead; gHead = this; }

