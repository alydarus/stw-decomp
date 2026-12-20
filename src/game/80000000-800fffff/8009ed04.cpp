/* 8009ed04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFRC1ARC1B */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct A { float f0,f1,f2,f3,f4,f5,f6,f7,f8,f9,f10,f11,f12,f13,f14,f15,f16,f17,f18,f19; u8 b50, b51, b52; float x54; int x58; float x5c; u8 b60; float x64, x68, x6c, x70; int x74; A(); };
struct S20 { int w[8]; };
struct S18 { int w[6]; };
struct S14 { int w[5]; };
struct S8 { int a, b; };
struct B {
    int x0; short x4; u16 x6; float x8; int xc, x10, x14, x18, x1c, x20, x24; S8 x28;
    S20 x30; float x50, x54, x58, x5c, x60, x64, x68, x6c;
    S18 x70; S14 x88; S8 x9c, xa4; S14 xac; S14 xc0; S8 xd4; int xdc, xe0;
    B();
};
struct D { A a; B b; D(const A &, const B &); };
D::D(const A &a_, const B &b_) : a(a_), b(b_) {}
