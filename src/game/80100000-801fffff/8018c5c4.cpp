extern "C" { void fn_8018dda4(void *, int); void fn_8018c688(void *); }
typedef void (*FP)();
struct A { virtual ~A(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A(int nn, FP a0, FP az, FP a1, FP a2, FP a3) { f0 = a0; z = az; f1 = a1; f2 = a2; f3 = a3; n = nn; } };
struct B : A { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B(int a, int b, int c, int d, int nn, FP a0, FP az, FP a1, FP a2, FP a3) : A(nn, a0, az, a1, a2, a3) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B(); };
struct C : B { char pad44[0xb4]; int mf8;
    C(int a, int b, int c, int d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14); virtual ~C(); };
C::C(int a, int b, int c, int d, int nn, FP p18, FP p10, FP p8, FP pc, FP p14) : B(a, b, c, d, nn, p8, pc, p10, p14, p18) {
    fn_8018dda4((char *)this + 0x44, b);
    mf8 = 0;
    fn_8018c688(this);
}
