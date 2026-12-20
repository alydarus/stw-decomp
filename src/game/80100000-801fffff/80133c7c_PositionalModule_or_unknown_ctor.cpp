/* PositionalModule_or_unknown_ctor @ 80133c7c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
extern "C" {
void fn_80134428();
void fn_80134448();
void fn_80134468();
void fn_80134488();
void fn_801344a8();
extern char D_80320000[]; extern char D_8031CCF0[];
void fn_80133d48(void *, int, int, int, int);}
typedef void (*FP)();
struct A { virtual ~A(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A() { f0 = fn_801344a8; z = fn_80134488; f1 = fn_80134468; f2 = fn_80134448; f3 = fn_80134428; n = 16; } };
struct B : A { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B(); };
struct C : B { 
    C(int a, int b, int c, int d); virtual ~C(); };
C::C(int a, int b, int c, int d) : B(a, b, c, d) { fn_80133d48(this, a, b, c, d); }
