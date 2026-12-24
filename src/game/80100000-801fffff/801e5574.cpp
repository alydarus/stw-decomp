/* 801e5574 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801e5574_cpp */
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
/* ORIGINAL READS UNSET VALUE: w is copied from a float that is never set (fix for PC port: set w) */
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c) { float unset; x = a; y = b; z = c; w = unset; }
};
extern "C" void Rage_update_handler(void);
struct Handler {
    int x0, x4;
    void (*run)(void);
    Handler(void (*fn)(void)) : x4(0), run(fn) {}
    virtual ~Handler();
};
struct PowerTask : Handler {
    char x10[0x30];   /* object is 0x40 bytes: the next static starts at +0x98 */
    PowerTask() : Handler(Rage_update_handler) {}
    virtual ~PowerTask();
};
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Palette gc;
static PowerTask gobj;
static Vec4 gv(0.0f, 1.5f, 0.0f);
