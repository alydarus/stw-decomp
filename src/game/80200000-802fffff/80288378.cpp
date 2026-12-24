/* 80288378 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_80288378_cpp */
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
    static const Mtx &Identity() {
        static Mtx m(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1);
        return m;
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
struct Rgba { u8 r, g, b, a; };
struct Node_80316cc4 {
    int x0, x4;
    Node_80316cc4() : x0(0) {}
    virtual ~Node_80316cc4();
};
struct Glow : Node_80316cc4 {
    Rgba col;
    u8 x10;
    Mtx m;
    char x54[8];
    Glow() : m(Mtx::Identity()) {
        x10 = 0;
        col.r = 255;
        col.g = 255;
        col.b = 255;
        col.a = 255;
    }
    virtual ~Glow();   /* fn_80288768 */
};
struct Elem_80288698 {
    char x0[0x70];
    Elem_80288698();    /* fn_80288698 */
    ~Elem_80288698();   /* fn_80288628 */
};
struct SparkSet {
    char x0[8];
    Elem_80288698 spark[10];
    SparkSet() {}
    ~SparkSet();   /* fn_802885cc */
};
struct Stop { u8 x0, x1; float x4; u8 x8; };   /* 12-byte entries, see 0x802847b0 */
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Palette gc;
static Stop gstop[100];   /* 0x80454c0c, used by the functions at 0x80284618 and 0x802847b0 */
static Glow gobj;
static SparkSet gset;
