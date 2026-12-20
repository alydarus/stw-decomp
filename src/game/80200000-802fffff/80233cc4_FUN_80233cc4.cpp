/* FUN_80233cc4 @ 80233cc4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0 : B {
    int m14;
    int m18;
    unsigned char m1c;
    C0();
    virtual ~C0();
};
inline C0::C0() { m1c = 0; m18 = 0; m14 = 0; }
struct C : C0 {
    int m20;
    int m24;
    int m28;
    char pad2c[4];
    int m30;
    int m34;
    int m38;
    unsigned char m3c;
    C();
    virtual ~C();
};
C::C() { m34 = 0; m38 = 0; m3c = 0; m24 = 0; m20 = 0; m30 = 0; m28 = 0; }
