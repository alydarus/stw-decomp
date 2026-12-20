/* Ent3_ctor_8022d328 @ 8022d328  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C8022d328 : B { C8022d328(); virtual ~C8022d328(); };
C8022d328::C8022d328() {}
