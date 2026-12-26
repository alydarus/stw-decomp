/* 80281b90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80281b90_cpp */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Half { u16 v; Half(u16 x) : v(x) {} };
struct Mtx {
    float m[16];
    Mtx(float a, float b, float c, float d, float e, float f, float g, float h,
        float i, float j, float k, float l, float p, float q, float r, float s) {
        m[0] = a; m[1] = b; m[2] = c; m[3] = d;
        m[4] = e; m[5] = f; m[6] = g; m[7] = h;
        m[8] = i; m[9] = j; m[10] = k; m[11] = l;
        m[12] = p; m[13] = q; m[14] = r; m[15] = s;
    }
};
struct Colour {
    u16 r : 5, g : 5, b : 5, a : 1;
    Colour(u8 x, u8 y, u8 z) : r(x >> 3), g(y >> 3), b(z >> 3) {}
};
struct Palette {
    Colour green, blue, red, cyan, white;
    Palette() : green(0, 255, 0), blue(0, 0, 255), red(255, 0, 0), cyan(0, 255, 255), white(255, 255, 255) {}
};
struct Rings {
    char x0[0x24];
    Rings(float a, float b, float c, float d, float e);   /* fn_80281e18 */
    ~Rings();                                             /* fn_80281d9c */
};
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Palette gc;
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Rings gw1(1.0f, 1.0f, 8.0f, 1.0f, 5.0f);
static Rings gw2(0.5f, 0.5f, 4.0f, 0.5f, 2.5f);
static Rings gw3(2.0f, 2.0f, 20.0f, 2.0f, 5.0f);

/* the rings of dust, by the type of PowerDusts_Start */
extern "C" Rings *D_8033fa04[3] = { &gw1, &gw2, &gw3 };
