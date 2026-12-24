/* 8023af14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusShield_PlaceRings */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct Col { u8 r, g, b, a; };
struct M { f32 m[4][4]; };
struct MI : M {
    MI() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
struct E { char p0[0xc]; Col c; int x10; M m; f32 x54, x58, x5c, x60; int x64, st; };
struct O { E e[20]; f32 x3cc; char p3d0[0x88c - 0x874]; f32 x3e8, x3ec, x3f0, x3f4, t, dt; int x400, n; };
struct Kt { f32 v0, v4, v8, vc, v10; int x14, x18; u8 b1c, b1d; char p1e[2]; f32 v20, v24, v28, v2c, v30, v34, v38, v3c, v40, v44, v48, v4c, v50, v54, v58, v5c, v60; };
extern "C" Kt D_803e3be4;
extern "C" double sin(double);
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
static inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline void TransV(M *m, const V3 &t) {
    f32 *a = m->m[0], *b = m->m[1], *c = m->m[2], *d = m->m[3];
    int j;
    for (j = 0; j < 4; j++) { a[j] += t.x * d[j]; b[j] += t.y * d[j]; c[j] += t.z * d[j]; }
}
static inline void Scale(M *m, f32 x, f32 y, f32 z) {
    f32 *b = m->m[1], *c = m->m[2];
    int j;
    for (j = 0; j < 4; j++) { m->m[0][j] *= x; b[j] *= y; c[j] *= z; }
}
static inline void SetC(E *e, Col c) { e->c.r = c.r; e->c.g = c.g; e->c.b = c.b; e->c.a = c.a; }
extern "C" void SejanusShield_PlaceRings(O *o, Col cin, f32 f);
void SejanusShield_PlaceRings(O *o, Col cin, f32 f)
{
    Col c;
    M m;
    int i;
    f32 r = (f - D_803e3be4.v20) / (D_803e3be4.v24 - D_803e3be4.v20);
    o->x3cc = o->x3cc + (r * (D_803e3be4.v54 - D_803e3be4.v50) + D_803e3be4.v50);
    if (o->x3cc >= D_803e3be4.v58) o->x3cc -= D_803e3be4.v58;
    for (i = 0; i < 20; i++) {
        f32 ph = D_803e3be4.v58 * (f32)i + o->x3cc;
        f32 a;
        c = cin;
        a = 3.1415927f * (ph / D_803e3be4.v10);
        if (ph < D_803e3be4.v60) {
            c.a = (int)((f32)cin.a * (ph / D_803e3be4.v58));
        } else if (ph > D_803e3be4.v5c) {
            { u8 a0 = cin.a; c.a = a0 - (u8)(int)((f32)a0 * ((ph - D_803e3be4.v5c) / D_803e3be4.v58)); }
        }
        c.g = c.a;
        {
            static MI id;
            m = id;
        }
        f32 w = f * (f32)sin(a) - D_803e3be4.v20;
        f32 b = (f32)sin(1.5707964f * (f32)(i & 1) + 1.5707964f * (o->x3cc / D_803e3be4.v58));
        f32 lo = D_803e3be4.v28;
        f32 sy = b * (D_803e3be4.v2c - lo) + lo;
        f32 sx = (w * r + D_803e3be4.v20) * (1.0f - D_803e3be4.v30 * b);
        Scale(&m, sx, sy, sx);
        TransV(&m, *(V3 *)&o->x3e8 + V3(0.0f, ph, 0.0f));
        SetC(&o->e[i], c);
        o->e[i].m = m;
    }
}
