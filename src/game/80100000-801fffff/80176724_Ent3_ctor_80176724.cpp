/* Ent3_ctor_80176724 @ 80176724  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0_80176724 : B {
    char pad14[8];
    int m1c;
    int m20;
    C0_80176724();
    virtual ~C0_80176724();
};
C0_80176724::C0_80176724() { m1c = 0; m20 = 0; }
