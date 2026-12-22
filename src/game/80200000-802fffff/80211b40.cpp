/* 80211b40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80211b40__FP1ORC2V4f */
//CPP
#include "match/ctx.h"

double fn_802d17a8(double);
double fn_802d1d10(double);
struct C4 { u8 r, g, b, a; };
struct M {
    float m[4][4];
    M() {}
    M(float d) {
        m[0][0] = d; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = d; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = d; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = d;
    }
};
struct V4 { float x, y, z, w; };
struct O { V4 v; char p10[4]; float x14, x18, x1c; char p20[0xc]; C4 x2c; char p30[4]; M x34; };
static inline void rot(float *row1, float *row2, float s, float c) {
    for (int j = 0; j < 4; j++) {
        float a = row1[j];
        row1[j] = a * s - c * row2[j];
        row2[j] = a * c + s * row2[j];
    }
}
extern "C" void fn_80211b40(O *o, const V4 &q, float f) {
    o->x18 = f;
    o->v = q;
    o->x1c = 1.0f;
    o->x14 = 0.33f;
    static M ident(1.0f);
    M m = ident;
    float sc = o->x1c;
    m.m[0][0] = sc;
    m.m[1][1] = sc;
    m.m[2][2] = sc;
    m.m[3][3] = 1.0f;
    m.m[1][0] = m.m[2][0] = m.m[3][0] = 0.0f;
    m.m[0][1] = m.m[2][1] = m.m[3][1] = 0.0f;
    m.m[0][2] = m.m[1][2] = m.m[3][2] = 0.0f;
    m.m[0][3] = m.m[1][3] = m.m[2][3] = 0.0f;
    float s = (float)fn_802d17a8(1.5707963705062866);
    float c = (float)fn_802d1d10(1.5707963705062866);
    float *row1 = m.m[1];
    float *row2 = m.m[2];
    rot(row1, row2, s, c);
    m.m[0][3] += o->v.x;
    m.m[1][3] += o->v.y;
    m.m[2][3] += o->v.z;
    C4 k = {0x80, 0x80, 0x80, 0x80};
    o->x2c.r = k.r;
    o->x2c.g = k.g;
    o->x2c.b = k.b;
    o->x2c.a = k.a;
    o->x34 = m;
}
