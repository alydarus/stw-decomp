/* 801abf5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_801abf5c_cpp */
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
/* 8-byte index object. It has a destructor, so it stays in memory: the original stores it before the clearing loop and
   reads it back after (stw at 0x801abf90, lwz after each loop). With several indices the last one is built first
   (li 7 before li 1 at 0x801aca80). */
struct Index { int unused; int n; Index(int x) : n(x) {} ~Index() {} };
/* 33 counters, all zero except the given ones */
struct Mask {
    u16 s[33];
    void Clear() { for (int i = 0; i < 33; i++) s[i] = 0; }
    Mask() { Clear(); }
    Mask(int a, u16 va) { Index ia(a); Clear(); s[ia.n] = va; }
    Mask(int a, u16 va, int b, u16 vb) { Index ib(b); Index ia(a); Clear(); s[ia.n] = va; s[ib.n] = vb; }
    Mask(int a, u16 va, int b, u16 vb, int c, u16 vc) { Index ic(c); Index ib(b); Index ia(a); Clear(); s[ia.n] = va; s[ib.n] = vb; s[ic.n] = vc; }
};
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Palette gc;
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
Mask D_803c68a4[46] = {
    Mask(0, 1),
    Mask(1, 1),
    Mask(14, 1),
    Mask(5, 1),
    Mask(6, 1),
    Mask(9, 1),
    Mask(14, 1),
    Mask(13, 1),
    Mask(20, 1),
    Mask(19, 1),
    Mask(22, 1),
    Mask(24, 1),
    Mask(30, 15),
    Mask(10, 1),
    Mask(11, 100),
    Mask(14, 1),
    Mask(15, 4),
    Mask(23, 1),
    Mask(),
    Mask(16, 1),
    Mask(22, 1),
    Mask(22, 1),
    Mask(22, 1),
    Mask(22, 1),
    Mask(1, 20, 7, 1),
    Mask(4, 1),
    Mask(),
    Mask(),
    Mask(),
    Mask(21, 1),
    Mask(3, 1),
    Mask(),
    Mask(12, 1),
    Mask(25, 1),
    Mask(),
    Mask(8, 1),
    Mask(7, 1),
    Mask(28, 1, 7, 1, 1, 20),
    Mask(26, 1),
    Mask(27, 1),
    Mask(29, 64),
    Mask(31, 1),
    Mask(1, 1, 32, 100),
    Mask(2, 224),
    Mask(1, 32),
    Mask(17, 64),
};
