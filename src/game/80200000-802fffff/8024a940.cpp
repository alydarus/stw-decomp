extern "C" { void fn_8024c2dc(); void fn_8024c2fc(); void fn_8024c31c(); void fn_8024c33c(); void fn_8024c35c();
void fn_8024aa4c(void *, int, int, int, int);
extern char D_803317D8[]; }
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_8024c35c; z = fn_8024c33c; f1 = fn_8024c31c; f2 = fn_8024c2fc; f3 = fn_8024c2dc; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct C_8033d730 : B_8031ccf0 { char pad44[0x38]; char *m7c; char pad80[0x20]; float ma0; Bits fa4; char pada5[3]; int ma8; unsigned char mac;
    C_8033d730(int a, int b, int c, int d); virtual ~C_8033d730(); };
C_8033d730::C_8033d730(int a, int b, int c, int d) : B_8031ccf0(a, b, c, d) {
    m7c = D_803317D8; ma8 = b; mac = 0;
    fa4.b1 = 0; fa4.b2 = 0; fa4.b6 = 0;
    ma0 = -100.0f;
    fn_8024aa4c(this, a, b, c, d);
}
