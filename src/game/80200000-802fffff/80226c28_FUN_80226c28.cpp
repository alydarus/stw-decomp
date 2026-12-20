/* FUN_80226c28 @ 80226c28 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0_8031b858 : B {
    int m14;
    int m18;
    unsigned char m1c;
    C0_8031b858();
    virtual ~C0_8031b858();
};
inline C0_8031b858::C0_8031b858() { m1c = 0; m18 = 0; m14 = 0; }
struct C1_803301e8 : C0_8031b858 {
    int m20;
    int m24;
    int m28;
    int m2c;
    int m30;
    int m34;
    int m38;
    int m3c;
    int m40;
    C1_803301e8();
    virtual ~C1_803301e8();
};
inline C1_803301e8::C1_803301e8() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; }
struct C_80339d10 : C1_803301e8 {
    unsigned char m44;
    C_80339d10();
    virtual ~C_80339d10();
};
C_80339d10::C_80339d10() { m2c = 2; m28 = 2; m30 = 1; m44 = 8; }
