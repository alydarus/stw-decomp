/* 80244ef0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFv */
//CPP
#include "match/ctx.h"

#pragma exceptions off
extern "C" float sda2_m35f8;
struct Tile { char d[0x20]; Tile(); ~Tile(); };
struct Vec4 { char d[0x10]; Vec4(); };
struct V4 { float x, y, z, w; V4() { x = 0.0f; y = 0.0f; z = 0.0f; } };
struct Q { float a4, a8, ac; Q() { ac = 0.0f; a8 = 0.0f; a4 = 1.0f; } };
struct B {
    char p0[0x14];
    Tile a[8];
    char p114[0x158 - 0x114];
    V4 v1;
    V4 v2;
    B() {}
};
struct D : B {
    char p178[0x1a4 - 0x178];
    Q q;
    Vec4 b[9];
    Vec4 c[8];
    D();
};
D::D() {
}
