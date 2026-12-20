/* Ent3_ctor_80170a30 @ 80170a30  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0_80170a30 : B {
    int m14;
    int m18;
    signed char m1c;
    C0_80170a30();
    virtual ~C0_80170a30();
};
inline C0_80170a30::C0_80170a30() { m1c = 0; m18 = 0; m14 = 0; }
struct C1_80170a30 : C0_80170a30 {
    int m20;
    char pad24[92];
    int m80;
    C1_80170a30();
    virtual ~C1_80170a30();
};
C1_80170a30::C1_80170a30() { m80 = 0; m20 = 0; }
