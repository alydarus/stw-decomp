/* IdleModule_ctor @ 801319f0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
extern "C" { void fn_801343a8(); void fn_801343c8(); void fn_801343e8(); void fn_80134408(); extern char D_80320000[]; extern char D_8031CCF0[]; }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; int z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_80134408; z = 0; f1 = fn_801343e8; f2 = fn_801343c8; f3 = fn_801343a8; n = 1; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct C_8032350c : B_8031ccf0 { int a44;
    C_8032350c(int a, int b, int c, int d); virtual ~C_8032350c(); };
extern "C" void fn_80131ab4(C_8032350c *, int, int, int, int);
C_8032350c::C_8032350c(int a, int b, int c, int d) : B_8031ccf0(a, b, c, d) { a44 = 0; fn_80131ab4(this, a, b, c, d); }
