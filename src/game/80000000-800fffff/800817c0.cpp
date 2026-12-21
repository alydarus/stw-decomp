/* fn_800817c0 @ 800817c0  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: D_803849c8 Camera (8007d114, 800ff3cc, 800ff3fc, 800ff42c, 800812c4, 800812ec); updates Frustum (8008f2e0),
 * GXSetCopyClear (80081b58), and GXSetFog (802bac38). As in 8008104c, only xyz
 * are normalized before the copy to +0x74..+0x80. The fourth lane is unwritten.
 */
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
typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef struct Camera {
    f32 yaw; f32 fov_deg, near_z_in, far_z_in; char p10[4]; u8 fog_r_in, fog_g_in, fog_b_in, fog_a_in; int fog_type_in;
    f32 eye_x, eye_y, eye_z, eye_w, at_x, at_y, at_z, at_w; char p3c[4]; int fog_dist;
    f32 view_eye_x, view_eye_y, view_eye_z, view_eye_w, view_at_x, view_at_y, view_at_z, view_at_w, up_x, up_y, up_z; char p70[4];
    f32 dir_x, dir_y, dir_z, dir_w; f32 fov_rad, near_z, far_z, aspect; u8 fog_r, fog_g, fog_b, fog_a; int fog_type; char p9c[4]; u8 ortho_active;
} Camera;
extern "C" const GXColor sda2_m2144;
extern "C" char D_803848e8[];
extern "C" f32 fn_8001bf60(f32 *, f32 *);
extern "C" void fn_802bac38(int, GXColor, f32, f32, f32, f32);
extern "C" void fn_8008f2e0(void *, V3, V3, V3, V2 *, V2 *, f32, f32, f32, f32);
extern "C" void fn_80081b58(Camera *);
extern "C" double fn_802d1ea0(double, double);
extern "C" void fn_8020b89c(void);
static inline void setFog(Camera *o) {
    GXColor col;
    f32 f, r;
    *(u32 *)&col = *(const u32 *)&sda2_m2144;
    col.r = o->fog_r;
    col.g = o->fog_g;
    col.b = o->fog_b;
    col.a = o->fog_a;
    f = 45.254833f + (f32)o->fog_dist;
    r = fn_8001bf60(&o->far_z, &f) - 45.254833f;
    fn_802bac38(o->fog_type, col, 0.0f, r, o->near_z, o->far_z);
}
static inline f32 sq(f32 x) { return x * x; }
static inline f32 len3(V4 *v) { return My_sqrtf(sq(v->x) + sq(v->y) + sq(v->z)); }
static inline void sub(V4 *r, V4 *a, V4 *b) { r->y = a->y - b->y; r->z = a->z - b->z; r->x = a->x - b->x; }
static inline void nrm(V4 *v) { f32 inv = 1.0f / len3(v); v->x *= inv; v->y *= inv; v->z *= inv; }
extern "C" void fn_800817c0(Camera *o) {
    f32 f1;
    V2 u, w;
    float dd[4];
    V4 *d = (V4 *)dd;
    f32 r;
    o->fov_rad = 0.017453292f * o->fov_deg;
    o->near_z = o->near_z_in;
    o->far_z = o->far_z_in;
    o->fog_r = o->fog_r_in;
    o->fog_g = o->fog_g_in;
    o->fog_b = o->fog_b_in;
    o->fog_a = o->fog_a_in;
    o->fog_type = o->fog_type_in;
    o->view_eye_x = o->eye_x;
    o->view_eye_y = o->eye_y;
    o->view_eye_z = o->eye_z;
    o->view_eye_w = o->eye_w;
    o->view_at_x = o->at_x;
    o->view_at_y = o->at_y;
    o->view_at_z = o->at_z;
    o->view_at_w = o->at_w;
    sub(d, (V4 *)&o->view_at_x, (V4 *)&o->view_eye_x);
    nrm(d);
    o->dir_x = d->x; o->dir_y = d->y; o->dir_z = d->z; o->dir_w = d->w;
    f1 = 45.254833f + (f32)o->fog_dist;
    r = fn_8001bf60(&o->far_z, &f1);
    w.a = 1.0f;
    w.b = 1.0f;
    u.a = -1.0f;
    u.b = -1.0f;
    fn_8008f2e0(D_803848e8, *(V3 *)&o->view_eye_x, *(V3 *)&o->view_at_x, *(V3 *)&o->up_x, &u, &w, o->fov_rad, o->aspect * w.a, o->near_z, r);
    fn_80081b58(o);
    setFog(o);
    o->ortho_active = 1;
    o->yaw = (f32)fn_802d1ea0(o->at_x - o->eye_x, o->at_z - o->eye_z);
    fn_8020b89c();
}
