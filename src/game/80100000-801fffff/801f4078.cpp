/* 801f4078 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f4078__FPC1OPC2V3f; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
/* ORIGINAL READS UNSET VALUE: f24 at 801f413c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual u8 v3(); };
struct C { char p[0x60]; W *x60; };
struct O { char p[0x20]; C *camera; char p24[4]; float x28, x2c, x30, x34, x38, x3c; };
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" float fn_801f4210(O *, V3 *, V4 *, float);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->z = z; v->y = y; }
static inline void rot(float *px, float *pz, float a) {
    float x = *px;
    float c = (float)cos(a);
    float s = (float)sin(a);
    *px = *px * c + *pz * s;
    *pz = x * -s + *pz * c;
}
extern "C" float fn_801f4078(const O *o, const V3 *p, float f);
float fn_801f4078(const O *o, const V3 *p, float f) {
    V4 b;
    V4 a;
    V3 *pa = (V3 *)&a;
    float c, t, x, y, z, k3c, w;
    c = o->x38;
    t = f / (c < 6.050000190734863f ? 6.050000190734863f : (c > 14.0f ? 14.0f : c));
    x = o->x28;
    y = o->x2c;
    z = o->x30;
    k3c = o->x3c;
    rot(&x, &z, t);
    set3(pa, x * c, y * c, z * c);
    set4(&b, pa->x + p->x, pa->y + p->y, pa->z + p->z, w);
    b.y = k3c + p->y;
    if (o->camera->x60->v3()) {
        t = fn_801f4210(((O *)o), ((V3 *)p), &b, t);
    }
    return t;
}
