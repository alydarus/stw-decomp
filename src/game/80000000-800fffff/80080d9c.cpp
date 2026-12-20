/* 80080d9c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80080d9c_cpp */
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
extern "C" {
extern char D_80318074[];
void fn_802bb674(void *, int, int);
void fn_802b7238(int, int, int, int, int, int);
void fn_802bb640(int);
void fn_802b74b8(int);
void fn_802b92cc(int);
void fn_802bac10(int);
void fn_802b9308(int, int, int, int, int, int, int);
void fn_802baa74(int, int, int, int);
void fn_802ba5a4(int, int, int, int, int);
void fn_802ba62c(int, int, int, int, int, int);
void fn_802ba5e8(int, int, int, int, int);
void fn_802ba694(int, int, int, int, int, int);
void fn_802baf70(int, int, int, int);
}
struct Batch { char x0[0x2c]; Batch(); };   /* fn_80081040 */
struct Vec3 { float x, y, z; Vec3(); };     /* fn_8008102c */
static char gflag;
/* fixed graphics state, set once while the batch tables are built */
struct GxSetup {
    GxSetup() {
        gflag = 1;
        fn_802bb674(D_80318074, 0x1e, 1);
        fn_802b7238(0, 1, 4, 0x1e, 0, 0x7d);
        fn_802bb640(0);
        fn_802b74b8(1);
        fn_802b92cc(1);
        fn_802bac10(1);
        fn_802b9308(4, 0, 0, 1, 0, 0, 2);
        fn_802baa74(0, 0, 4, 4);
        fn_802ba5a4(0, 0xf, 8, 0xa, 0xf);
        fn_802ba62c(0, 0, 0, 0, 1, 0);
        fn_802ba5e8(0, 7, 7, 7, 7);
        fn_802ba694(0, 0, 0, 0, 1, 0);
        fn_802baf70(0, 0, 0, 5);
    }
};
/* shared header statics */
Half g1(0x7fff);
Half g2(0x4000);
static Palette gc;
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Batch gbatch[0x14];
static GxSetup gsetup;
static Vec3 gverts[0x2710];
