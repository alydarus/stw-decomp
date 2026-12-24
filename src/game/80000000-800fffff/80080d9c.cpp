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
void GXLoadTexMtxImm(void *, int, int);
void GXSetTexCoordGen2(int, int, int, int, int, int);
void GXSetCurrentMtx(int);
void GXSetNumTexGens(int);
void GXSetNumChans(int);
void GXSetNumTevStages(int);
void GXSetChanCtrl(int, int, int, int, int, int, int);
void GXSetTevOrder(int, int, int, int);
void GXSetTevColorIn(int, int, int, int, int);
void GXSetTevColorOp(int, int, int, int, int, int);
void GXSetTevAlphaIn(int, int, int, int, int);
void GXSetTevAlphaOp(int, int, int, int, int, int);
void GXSetBlendMode(int, int, int, int);
}
struct MaterialLayer { char x0[0x2c]; MaterialLayer(); };   /* MaterialLayer_ctor */
struct Vec3Zero { float x, y, z; Vec3Zero(); };     /* Vec3_ctorZero */
static char gflag;
/* fixed graphics state, set once while the batch tables are built */
struct GxSetup {
    GxSetup() {
        gflag = 1;
        GXLoadTexMtxImm(D_80318074, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetNumChans(1);
        GXSetNumTevStages(1);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 0xf, 8, 0xa, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetBlendMode(0, 0, 0, 5);
    }
};
/* shared header statics */
static Half g1(0x7fff);
static Half g2(0x4000);
static Palette gc;
static Mtx gm(1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, -2000.0f, 0, 1);
static MaterialLayer gbatch[0x14];
static GxSetup gsetup;
static Vec3Zero gverts[0x2710];
