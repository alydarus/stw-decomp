/* 800817c0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Camera_SetupView */
/* Field names: fog from the parameters of GXSetFog, planes and angle as in 800816d8; eye, target and up in the order Frustum_Set takes them */
//CPP
#include "match/ctx.h"

extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
struct V3 { f32 x, y, z; V3() {} V3(const V3 &v) { set(v.x, v.y, v.z); } void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
typedef struct V2 { f32 a, b; } V2;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct C { u8 r, g, b, a; } C;
typedef struct O {
    f32 heading;
    /* what the camera is set to: angle in degrees, planes, fog, eye and target */
    f32 set_angle, set_near_z, set_far_z; char p10[4]; u8 set_fog_r, set_fog_g, set_fog_b, set_fog_a; void *set_fog_type;
    f32 set_eye_x, set_eye_y, set_eye_z, set_eye_w, set_target_x, set_target_y, set_target_z, set_target_w; char p3c[4]; int view_distance;
    /* what the frame is drawn with */
    f32 eye_x, eye_y, eye_z, eye_w, target_x, target_y, target_z, target_w, up_x, up_y, up_z; char p70[4];
    f32 forward_x, forward_y, forward_z, forward_w; f32 angle, near_z, far_z, aspect; u8 fog_r, fog_g, fog_b, fog_a; void *fog_type; char p9c[4]; u8 changed;
} O;
extern "C" const C sda2_m2144;
extern "C" char D_803848e8[];
extern "C" f32 min_float(f32 *, f32 *);
extern "C" void GXSetFog(void *, f32, f32, f32, f32, C);
extern "C" void Frustum_Set(void *, V3, V3, V3, f32, f32, f32, f32, V2 *, V2 *);
extern "C" void Camera_SetClearColour(O *);
extern "C" double atan2(double, double);
extern "C" void HwLights_UpdateViewSpace(void);
static inline void draw(O *o) { C col; f32 f; f32 r; *(u32 *)&col = *(const u32 *)&sda2_m2144; col.r = o->fog_r; col.g = o->fog_g; col.b = o->fog_b; col.a = o->fog_a; f = 45.254833f + (f32)o->view_distance; r = min_float(&o->far_z, &f) - 45.254833f; GXSetFog(o->fog_type, 0.0f, r, o->near_z, o->far_z, col); }
static inline f32 sq(f32 x) { return x * x; }
static inline f32 len3(V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
static inline void sub(V4 *r, V4 *a, V4 *b) { r->y = a->y - b->y; r->z = a->z - b->z; r->x = a->x - b->x; }
static inline void nrm(V4 *v) { f32 inv = 1.0f / len3(v); v->x *= inv; v->y *= inv; v->z *= inv; }
static inline void _blk0(C col, O * o) {

    col.r = o->fog_r;
}
extern "C" void Camera_SetupView(O *o) {
    f32 f1;
    V2 u, w;
    float dd[4];
    V4 *d = (V4 *)dd;
    f32 inv, r, x, y, z;
    o->angle = 0.017453292f * o->set_angle;
    o->near_z = o->set_near_z;
    o->far_z = o->set_far_z;
    o->fog_r = o->set_fog_r;
    o->fog_g = o->set_fog_g;
    o->fog_b = o->set_fog_b;
    o->fog_a = o->set_fog_a;
    o->fog_type = (void *)o->set_fog_type;
    o->eye_x = o->set_eye_x;
    o->eye_y = o->set_eye_y;
    o->eye_z = o->set_eye_z;
    o->eye_w = o->set_eye_w;
    o->target_x = o->set_target_x;
    o->target_y = o->set_target_y;
    o->target_z = o->set_target_z;
    o->target_w = o->set_target_w;
    sub(d, (V4 *)&o->target_x, (V4 *)&o->eye_x);
    nrm(d);
    o->forward_x = d->x; o->forward_y = d->y; o->forward_z = d->z; o->forward_w = d->w;
    f1 = 45.254833f + (f32)o->view_distance;
    r = min_float(&o->far_z, &f1);
    w.a = 1.0f;
    w.b = 1.0f;
    u.a = -1.0f;
    u.b = -1.0f;
    Frustum_Set(D_803848e8, *(V3 *)&o->eye_x, *(V3 *)&o->target_x, *(V3 *)&o->up_x, o->angle, o->aspect * w.a, o->near_z, r, &u, &w);
    Camera_SetClearColour(o);
    draw(o);
    o->changed = 1;
    o->heading = (f32)atan2(o->set_target_x - o->set_eye_x, o->set_target_z - o->set_eye_z);
    HwLights_UpdateViewSpace();
}
