/* 801bcda0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef struct M44 { float m[4][4]; } M44;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
M44 *fn(M44 *m, float a, float b, float c) {
    float sb, sa, ca, cb, sc, cc, s1, c1;
    sa = fn_802d17a8(a);
    ca = fn_802d1d10(a);
    sb = fn_802d17a8(b);
    cb = fn_802d1d10(b);
    sc = fn_802d17a8(c);
    cc = fn_802d1d10(c);
    s1 = sc * cb;
    m->m[0][0] = sc * sb;
    m->m[0][1] = -cc * sa + ca * s1;
    m->m[0][2] = cc * ca + sa * s1;
    m->m[0][3] = 0.0f;
    c1 = cc * cb;
    m->m[1][0] = cc * sb;
    m->m[1][1] = sc * sa + ca * c1;
    m->m[1][2] = -sc * ca + sa * c1;
    m->m[1][3] = 0.0f;
    m->m[2][0] = -cb;
    m->m[2][1] = sb * ca;
    m->m[2][2] = sb * sa;
    m->m[2][3] = 0.0f;
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
    return m;
}
