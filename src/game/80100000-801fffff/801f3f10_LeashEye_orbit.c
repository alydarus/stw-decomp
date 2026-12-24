/* 801f3f10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_orbit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f31 at 801f4030: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
#include "match/camera_orbit.h"
extern double cos(double);
extern double sin(double);
extern float CameraStick_CubicCurve(float x, float k);
extern float LeashEye_calc_turn_angle(CameraOrbit *o, const V3 *p, float f);
static inline void rotY(V3 *v, float a) {
    float c, s, x;
    x = v->x;
    c = (float)cos(a);
    s = (float)sin(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set3w(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void LeashEye_orbit(float t, CameraOrbit *o, const V3 *p, V4 *out) {
    float w;
    float c;
    float x;
    float s;
    float a;
    float dd[3];
    V3 *d = (V3 *)dd;
    a = LeashEye_calc_turn_angle(o, p, CameraStick_CubicCurve(t, 5.0f));
    x = o->pos_arm.dir_x;
    c = (float)cos(a);
    s = (float)sin(a);
    o->pos_arm.dir_x = o->pos_arm.dir_x * c + o->pos_arm.dir_z * s;
    o->pos_arm.dir_z = x * -s + o->pos_arm.dir_z * c;
    x = o->arm.dir_x;
    c = (float)cos(a);
    s = (float)sin(a);
    o->arm.dir_x = o->arm.dir_x * c + o->arm.dir_z * s;
    o->arm.dir_z = x * -s + o->arm.dir_z * c;
    set3(d, o->arm.dir_x * o->arm.dist, o->arm.dir_y * o->arm.dist, o->arm.dir_z * o->arm.dist);
    set3w(out, d->x + p->x, d->y + p->y, d->z + p->z);
    out->w = w;
    out->y = o->arm.height + p->y;
}
