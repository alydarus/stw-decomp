/* DodgeModule_ctor @ 801304e8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
extern "C" { void fn_80131938(); void fn_80131958(); void fn_80131978(); void fn_80131998(); }
typedef void (*FP)();
struct A { virtual ~A(); int p4; FP f0; int z; FP f1; FP f2; FP f3; int n;
    A() { f0 = fn_80131998; z = 0; f1 = fn_80131978; f2 = fn_80131958; f3 = fn_80131938; n = 4; } };
struct B : A { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B(); };
struct C : B { float f44, f48; unsigned char b7 : 1, b6 : 7; unsigned char p4d; unsigned char c4e;
    C(int a, int b, int c, int d); virtual ~C(); };
C::C(int a, int b, int c, int d) : B(a, b, c, d) { f44 = -1.0f; f48 = 0.0f; b7 = 0; c4e = 0; c3a = 1; }
