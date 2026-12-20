/* 80153614 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__3DerFP3OwnUcUc */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
#ifdef __MWERKS__
#endif
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct S1e8 { char p[8]; f32 x8; };
struct S188 { char p[0x1e8]; S1e8 *x1e8; };
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" float fn_80206100(void *);
extern "C" void fn_80048ac4(void *, int);
extern "C" int sda_m6630;
struct Own {
    char p0[0xe0];
    char xe0[0x188 - 0xe0];
    S188 *x188;
    char p18c[0x194 - 0x18c];
    int x194;
    f32 x198;
    f32 x19c;
    f32 x1a0;
    f32 x1a4;
    int x1a8;
    int x1ac;
    F8 k;
    char p1b1[0x233 - 0x1b1];
    F8 x233;
    F8 x234;
    char p235;
    F8 x236;
    char p237[0x240 - 0x237];
    u8 x240;
    char p241[0x308 - 0x241];
    F8 x308;
    char p309[3];
    F8 x30c;
    void start(int s, f32 d, f32 e, int n) {
        if (k.a0) fn_8007b3ec(xe0);
        x1ac = s;
        x198 = d;
        x19c = e;
        x194 = (int)(x198 / 0.05f);
        k.a0 = 1;
        x1a0 = x198;
        x1a8 = x194 + n;
        f32 t = 0.05f * (f32)x1a8;
        x1a4 = t - x1a0;
        fn_800abb38(xe0, xe0);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *x4;
    int x8;
    virtual void v0();
    Base_80311958(Own *o) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(0x9b) {}
};
struct Der_80323a10 : Base_80311958 {
    u8 x10;
    virtual void v0();
    Der_80323a10(Own *o, u8 c, u8 fast);
};
Der_80323a10::Der_80323a10(Own *o, u8 c, u8 fast) : Base_80311958(o) {
    f32 k = 1.0f;
    int st;
    o->x30c.a0 = 1;
    o->x308.a2 = 0;
    f2 = 0;
    f1 = 0;
    o->x234.a0 = 1;
    o->x240 = 0;
    o->x236.a6 = 1;
    o->x233.a6 = 1;
    o->x233.a7 = 0;
    o->x233.a2 = 1;
    st = o->x1ac;
    if (fast) k *= 1.75f;
    if (st <= 0x7c && st >= 0x7a) {
        k = o->x188->x1e8->x8 - 0.8f;
        o->start(0x77, k, 1.0f, 0xf);
    } else {
        f32 r;
        r = 0.1f - 0.2f * fn_80206100(&sda_m6630);
        o->start(0x77, 0.0f, k + r, 5);
    }
    x10 = c;
    fn_80048ac4(o, 0x12);
}
