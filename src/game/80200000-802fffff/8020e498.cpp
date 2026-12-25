/* 8020e498 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __sinit_b_8020e498_cpp */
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
struct CharacterMesh {
    u16 x0, x2;
    char x4[0xa0];
    u16 slot[16];
    char xc4[0xa0];
    int x164, x168;
    u16 x16c;
    int x170, x174, x178;
    char x17c[0x10];
    int x18c;
    char x190[0x14];
    int x1a4;
    void Reset() {
        x0 = 0;
        x2 = 0;
        for (int i = 0; i < 16; i++) slot[i] = 0;
    }
    CharacterMesh() {
        Reset();
        x16c = 0;
        x178 = 0;
        x170 = 0;
        x18c = 0;
        x1a4 = 0;
        x164 = 0;
        x168 = 0;
    }
    ~CharacterMesh();   /* CharacterMesh_dtor */
};
struct Counter { int n; Counter() : n(0) {} };
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static Palette gc;
CharacterMesh D_803debd8;
Counter gs;
