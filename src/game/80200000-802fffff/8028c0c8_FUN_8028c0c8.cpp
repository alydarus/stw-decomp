/* FUN_8028c0c8 @ 8028c0c8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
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
struct C_8033fc90 : C0_8031b858 {
    char pad20[18];
    unsigned char m32;
    char pad33[2];
    unsigned char m35;
    int m38;
    C_8033fc90();
    virtual ~C_8033fc90();
};
C_8033fc90::C_8033fc90() { m32 = 0; m35 = 1; m38 = 0; }
