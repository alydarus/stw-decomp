/* FUN_8028d9f8 @ 8028d9f8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) ctor chain (n1ctor) */
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct C_8033ff08 : B {
    int m14;
    C_8033ff08(int p);
    virtual ~C_8033ff08();
};
C_8033ff08::C_8033ff08(int p) { m14 = p; }
