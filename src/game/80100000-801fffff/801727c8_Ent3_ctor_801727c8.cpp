/* Ent3_ctor_801727c8 @ 801727c8  EXACT GC/2.7 -O4,s (ctor3-fam) - worker B */
//CPP
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C0_801727c8 : B {
    int m14;
    int m18;
    signed char m1c;
    C0_801727c8();
    virtual ~C0_801727c8();
};
inline C0_801727c8::C0_801727c8() { m1c = 0; m18 = 0; m14 = 0; }
struct C1_801727c8 : C0_801727c8 {
    char pad20[28];
    int m3c;
    int m40;
    int m44;
    int m48;
    int m4c;
    int m50;
    C1_801727c8();
    virtual ~C1_801727c8();
};
inline C1_801727c8::C1_801727c8() { m3c = 0; m40 = 0; m44 = 0; m48 = 0; m4c = 0; m50 = 0; }
struct C2_801727c8 : C1_801727c8 {
    C2_801727c8();
    virtual ~C2_801727c8();
};
C2_801727c8::C2_801727c8() { }
