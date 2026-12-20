extern "C" { void fn_8018f020(); void fn_8018f040(); void fn_8018f060(); void fn_8018f080();
void fn_8018dda4(void *, int);
void fn_8018c688(void *);
extern char D_8031CCF0[]; }
typedef void (*FP)();
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_8018f080; z = 0; f1 = fn_8018f060; f2 = fn_8018f040; f3 = fn_8018f020; n = 15; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct C_8032e484 : B_8031ccf0 { char pad44[0xb4]; int mf8;
    C_8032e484(int a, int b, int c, int d); virtual ~C_8032e484(); };
C_8032e484::C_8032e484(int a, int b, int c, int d) : B_8031ccf0(a, b, c, d) {
    fn_8018dda4((char *)this + 0x44, b);
    mf8 = 0;
    fn_8018c688(this);
}
