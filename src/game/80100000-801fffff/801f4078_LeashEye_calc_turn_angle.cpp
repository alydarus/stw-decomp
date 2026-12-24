/* 801f4078 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_calc_turn_angle; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f24 at 801f413c: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual u8 v3(); };
struct Camera { char p[0x60]; W *probe; };
#include "match/camera_orbit.h"
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" float LeashEye_limit_turn_by_collision(CameraOrbit *, V3 *, V4 *, float);
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->z = z; v->y = y; }
static inline void rot(float *px, float *pz, float a) {
    float x = *px;
    float c = (float)cos(a);
    float s = (float)sin(a);
    *px = *px * c + *pz * s;
    *pz = x * -s + *pz * c;
}
extern "C" float LeashEye_calc_turn_angle(const CameraOrbit *o, const V3 *p, float f);
float LeashEye_calc_turn_angle(const CameraOrbit *o, const V3 *p, float f) {
    V4 b;
    V4 a;
    V3 *pa = (V3 *)&a;
    float c, t, x, y, z, k3c, w;
    c = o->arm.dist;
    t = f / (c < 6.050000190734863f ? 6.050000190734863f : (c > 14.0f ? 14.0f : c));
    x = o->arm.dir_x;
    y = o->arm.dir_y;
    z = o->arm.dir_z;
    k3c = o->arm.height;
    rot(&x, &z, t);
    set3(pa, x * c, y * c, z * c);
    set4(&b, pa->x + p->x, pa->y + p->y, pa->z + p->z, w);
    b.y = k3c + p->y;
    if (o->camera->probe->v3()) {
        t = LeashEye_limit_turn_by_collision(((CameraOrbit *)o), ((V3 *)p), &b, t);
    }
    return t;
}
