/* 80211b40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ExplosionRing_Start */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

extern "C" double cos(double);
extern "C" double sin(double);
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
struct O { V4 v; char p10[4]; float time_left, end_size, size; char p20[0xc]; C4 colour; char p30[4]; M matrix; };
static inline void rot(float *row1, float *row2, float s, float c) {
    for (int j = 0; j < 4; j++) {
        float a = row1[j];
        row1[j] = a * s - c * row2[j];
        row2[j] = a * c + s * row2[j];
    }
}
extern "C" void ExplosionRing_Start(O *o, const V4 &q, float f) {
    o->end_size = f;
    o->v = q;
    o->size = 1.0f;
    o->time_left = 0.33f;
    M m = ((const M &)IdentityMatrix());
    float sc = o->size;
    m.m[0][0] = sc;
    m.m[1][1] = sc;
    m.m[2][2] = sc;
    m.m[3][3] = 1.0f;
    m.m[1][0] = m.m[2][0] = m.m[3][0] = 0.0f;
    m.m[0][1] = m.m[2][1] = m.m[3][1] = 0.0f;
    m.m[0][2] = m.m[1][2] = m.m[3][2] = 0.0f;
    m.m[0][3] = m.m[1][3] = m.m[2][3] = 0.0f;
    float s = (float)cos(1.5707963705062866);
    float c = (float)sin(1.5707963705062866);
    float *row1 = m.m[1];
    float *row2 = m.m[2];
    rot(row1, row2, s, c);
    m.m[0][3] += o->v.x;
    m.m[1][3] += o->v.y;
    m.m[2][3] += o->v.z;
    C4 k = {0x80, 0x80, 0x80, 0x80};
    o->colour.r = k.r;
    o->colour.g = k.g;
    o->colour.b = k.b;
    o->colour.a = k.a;
    o->matrix = m;
}
