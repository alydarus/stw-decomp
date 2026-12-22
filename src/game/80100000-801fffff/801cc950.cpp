/* 801cc950 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__3DerFP3OwnP1QUc */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct M33c { char p[0x30]; u8 x30h : 1; u8 x30 : 7; u8 x31; };
struct M188 { char p[0x33c]; M33c *x33c; };
struct Q { char p[6]; u16 x6; };
struct Own;
extern "C" void fn_8007b3ec(void *);
extern "C" void FUN_800abb38(void *, void *);
struct Own {
    char p0[0xc4]; int xc4; char pc8[0xe0 - 0xc8]; char xe0[0x188 - 0xe0];
    M188 *x188; char p18c[0x194 - 0x18c];
    int x194; f32 x198; f32 x19c; f32 x1a0; f32 x1a4; int x1a8; int x1ac;
    u8 k0 : 1; u8 k1 : 1; u8 k2 : 1; u8 k3 : 1; u8 k4 : 1; u8 k5 : 1; u8 k6 : 1; u8 k7 : 1;
    char p1b1[0x233 - 0x1b1];
    u8 m0 : 1; u8 m1 : 1; u8 m2 : 1; u8 m3 : 1; u8 m4 : 1; u8 m5 : 1; u8 m6 : 1; u8 m7 : 1;
    char p234[2];
    u8 n0 : 1; u8 n1 : 1; u8 n2 : 1; u8 n3 : 1; u8 n4 : 1; u8 n5 : 1; u8 n6 : 1; u8 n7 : 1;
    char p237[0x30c - 0x237];
    u8 q0 : 1; u8 q1 : 1; u8 q2 : 1; u8 q3 : 1; u8 q4 : 1; u8 q5 : 1; u8 q6 : 1; u8 q7 : 1;
    void start(f32 d) {
        if (k0) fn_8007b3ec(xe0);
        x1ac = 0xcc;
        x198 = d;
        x19c = 1.0f;
        x194 = (int)(x198 / 0.05f);
        k0 = 1;
        x1a0 = x198;
        x1a8 = x194 + 2;
        f32 tt = 0.05f * (f32)x1a8;
        x1a4 = tt - x1a0;
        FUN_800abb38(xe0, xe0);
    }
};
struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Own *x4; int x8;
    virtual void v0();
    Base_80311958(Own *o, int k) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(k) {}
};
struct Der_8032feb0 : Base_80311958 {
    Q *x10; int x14; u8 x18;
    virtual void v0();
    Der_8032feb0(Own *o, Q *q, u8 c);
};
Der_8032feb0::Der_8032feb0(Own *o, Q *q, u8 c) : Base_80311958(o, 0xc3), x10(0) {
    o->q6 = 1;
    f2 = 0;
    f1 = 0;
    o->n2 = 1;
    o->n5 = 1;
    o->m6 = 0;
    o->m7 = 0;
    x10 = q;
    if (q) {
        x14 = q->x6;
    }
    if (o->x1ac != 0xcc) {
        M33c *m = o->x188->x33c;
        if (m->x30 == 3 && o->xc4 == 0x10) {
            o->start(0.05f * (f32)m->x31);
        } else {
            o->start(0.0f);
        }
    }
    x18 = c;
}
