/* Ent3_ctor_801762e0 @ 801762e0  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0_801762e0 : B {
    C0_801762e0();
    virtual ~C0_801762e0();
};
inline C0_801762e0::C0_801762e0() { }
struct C1_801762e0 : C0_801762e0 {
    char pad14[4];
    int m18;
    int m1c;
    C1_801762e0();
    virtual ~C1_801762e0();
};
C1_801762e0::C1_801762e0() { m18 = 0; m1c = 0; }
