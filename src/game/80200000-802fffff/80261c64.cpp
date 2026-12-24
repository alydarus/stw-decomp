/* 80261c64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80261c64_cpp */
//CPP
#include "match/ctx.h"

/* Static initialiser: two sda shorts, then 16 effect presets (4 groups x 4) and the 4 group tables that point at them.
   Each preset: two bytes, a u16, an RGBA colour (copied byte-wise from its own const) and five floats (x14 = xc). */
#pragma exceptions off
typedef unsigned short u16; typedef unsigned char u8;
struct H { u16 v; H(u16 x) : v(x) {} };
struct GC { u8 r, g, b, a; };
struct Fx { u8 a, b; u16 c; GC col; float x8, xc, x10, x14, x18;
    Fx(u8 a_, u8 b_, u16 c_, GC col_, float x8_, float xc_, float x10_, float x18_) {
        a = a_; b = b_; col.r = col_.r; col.g = col_.g; col.b = col_.b; col.a = col_.a; c = c_;
        xc = xc_; x10 = x10_; x14 = xc_; x18 = x18_; x8 = x8_; }
};
struct G4 { Fx *p[4]; G4(Fx *a, Fx *b, Fx *c, Fx *d) { p[0] = a; p[1] = b; p[2] = c; p[3] = d; } };
inline void mk(Fx *f, u8 a, u8 b, u16 c, GC col, float x8, float xc, float x10, float x18) {
    f->a = a; f->b = b; f->col.r = col.r; f->col.g = col.g; f->col.b = col.b; f->col.a = col.a; f->c = c;
    f->xc = xc; f->x10 = x10; f->x14 = xc; f->x18 = x18; f->x8 = x8;
}
static H g1(0x7fff);
static H g2(0x4000);
static const GC c0 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c1 = { 0xff, 0xff, 0xff, 0x60 };
static const GC c2 = { 0x80, 0x78, 0x78, 0x40 };
static const GC c3 = { 0x80, 0x80, 0x80, 0x60 };
static const GC c4 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c5 = { 0xff, 0xff, 0xff, 0x40 };
static const GC c6 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c7 = { 0xff, 0x64, 0x64, 0x40 };
static const GC c8 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c9 = { 0xff, 0xff, 0xff, 0x40 };
static const GC c10 = { 0x80, 0x20, 0x20, 0x20 };
static const GC c11 = { 0xff, 0x20, 0x20, 0x20 };
static const GC c12 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c13 = { 0xff, 0xff, 0xff, 0x40 };
static const GC c14 = { 0x80, 0x64, 0x64, 0x40 };
static const GC c15 = { 0xff, 0xff, 0xff, 0x40 };
static Fx e0(0x14, 5, 0x8, c0, 0.9f, -0.5f, 0.5f, 0.999f);
static Fx e1(0x1e, 5, 0x10, c1, 0.99f, 0.5f, 1.0f, 1.02f);
static Fx e2(0x14, 5, 0x50, c2, 0.9f, -0.4f, 1.0f, 1.001f);
static Fx e3(0x1e, 5, 0x78, c3, 0.999f, 0.8f, 2.0f, 1.002f);
static Fx e4(0x14, 5, 0x8, c4, 0.9f, -0.5f, 0.5f, 0.999f);
static Fx e5(0x1e, 5, 0x10, c5, 0.99f, 0.5f, 1.0f, 1.02f);
static Fx e6(0x14, 5, 0x50, c6, 0.9f, -0.4f, 1.0f, 1.001f);
static Fx e7(0x1e, 5, 0x78, c7, 0.999f, 0.8f, 2.0f, 1.002f);
static Fx e8(0x5, 5, 0x8, c8, 0.9f, -0.5f, 0.5f, 0.999f);
static Fx e9(0x14, 5, 0x10, c9, 0.99f, 0.5f, 1.0f, 1.02f);
static Fx e10(0x5, 5, 0x14, c10, 0.9f, -0.4f, 1.0f, 1.001f);
static Fx e11(0x14, 5, 0x28, c11, 0.999f, 0.8f, 2.0f, 1.002f);
static Fx e12(0x14, 5, 0x10, c12, 0.9f, -0.5f, 0.5f, 0.999f);
static Fx e13(0x1e, 5, 0x20, c13, 0.99f, 0.5f, 1.0f, 1.02f);
static Fx e14(0x14, 5, 0xa0, c14, 0.9f, -0.4f, 1.0f, 1.001f);
static Fx e15(0x1e, 5, 0xf0, c15, 0.999f, 0.8f, 2.0f, 1.002f);
static G4 t0(&e0, &e1, &e2, &e3);
static G4 t1(&e4, &e5, &e6, &e7);
static G4 t2(&e8, &e9, &e10, &e11);
static G4 t3(&e12, &e13, &e14, &e15);
