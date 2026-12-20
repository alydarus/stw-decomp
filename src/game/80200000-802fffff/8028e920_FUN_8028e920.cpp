/* FUN_8028e920 @ 8028e920 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C_80340508 : B {
    char pad14[28];
    int m30;
    C_80340508();
    virtual ~C_80340508();
};
C_80340508::C_80340508() { m30 = 0; }
