/* ModuleCtor_801e6138 @ 801e6138  EXACT GC/2.7 -O4,s -str pool - alydarus (AI-generated); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e6434 releases both 0x10-byte handles. Their layout follows match/G3/hnd.h,
   with h1 at +0xa8 used by 801e6eec and h2 at +0xb8 by 801e7098. */
extern "C" { void fn_801e7668(); void fn_801e7688(); void fn_801e76a8(); void fn_801e76c8(); void fn_801e76e8();
void *fn_802049ac(void *, int);
void fn_801806ac(void *, void *);
void fn_801e62c8(void *);
extern char D_803AF484[]; extern char D_803317D8[]; }
typedef void (*FP)();
struct Bits { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct A_8031cd00 { virtual ~A_8031cd00(); int p4; FP f0; FP z; FP f1; FP f2; FP f3; int n;
    A_8031cd00() { f0 = fn_801e76e8; z = fn_801e76c8; f1 = fn_801e76a8; f2 = fn_801e7688; f3 = fn_801e7668; n = 16; } };
struct B_8031ccf0 : A_8031cd00 { int p20; int a24; int a28, a2c, a30, a34; short s38; unsigned char c3a; int a3c, a40;
    B_8031ccf0(int a, int b, int c, int d) { a24 = 0; a28 = a; a2c = b; a30 = c; a34 = d; c3a = 1; a3c = 0; a40 = 0; s38 = 0; } virtual ~B_8031ccf0(); };
struct Handle { int id; void *obj; Bits flags; char pad[3]; void *p; };
struct C_803317c8 : B_8031ccf0 {
    char pad44[0x2c];
    char *m70;
    char pad74[0x20];
    float m94;
    Bits f98;
    char pad99[3];
    int m9c;
    unsigned char ma0;
    char pada1[7];
    Handle h1, h2;
    C_803317c8(int a, int b, int c, int d);
    virtual ~C_803317c8();
};
C_803317c8::C_803317c8(int a, int b, int c, int d) : B_8031ccf0(a, b, c, d) {
    m70 = D_803317D8; m9c = b; ma0 = 0;
    f98.b1 = 0; f98.b2 = 1; f98.b6 = 0;
    m94 = -100.0f;
    h1.id = 0; h1.obj = 0;
    h1.flags.b0 = 0;
    h1.p = 0; h2.id = 0; h2.obj = 0;
    h2.flags.b0 = 0;
    h2.p = 0;
    void *p = fn_802049ac(D_803AF484, 8);
    if (p) fn_801806ac(&h1, p);
    p = fn_802049ac(D_803AF484, 0);
    if (p) fn_801806ac(&h2, p);
    fn_801e62c8(this);
    s38 = 100;
}
