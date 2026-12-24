/* 801f1ee0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func push_out__8LeashEyeFP2V3; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
//CPP
#include "match/ctx.h"

// Keeps point p at least 6.05 away (in x and z) from the point that CameraFocus_GetPosition returns.
typedef unsigned char u8;
typedef float f32;
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _three = 3.0;
    const double _half = .5;
    if (x > 0.0f) {
        double guess;
        guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        int cls;
        f32 tmp = x;
        unsigned long bits = *(int *)&tmp;
        switch (0x7f800000 & bits) {
        case 0x7f800000:
            if (0x7fffff & bits) cls = 1; else cls = 2;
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    f32 LenXZ() const { return My_sqrtf(x * x + z * z); }
    V3 operator/(f32 d) const { f32 inv = 1.0f / d; return V3(x * inv, y * inv, z * inv); }
    V3 operator*(f32 k) const { return V3(x * k, y * k, z * k); } };
struct Ch { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual u8 busy(f32); };
struct St { virtual void a0(); virtual void a1(); virtual void a2(); virtual u8 busy(); };
struct A { char p0[0x58]; Ch *focus; char p5c[4]; St *probe; f32 fov, eye_x, eye_y, eye_z, eye_w, target_x, target_y, target_z; };
extern "C" V3 *CameraFocus_GetPosition(Ch *);
static inline void PushOut(V3 *p, const V3 *q, f32 r) {
    V3 dv(p->x - q->x, 0.0f, p->z - q->z);
    f32 d = dv.LenXZ();
    if (d < r) {
        f32 k = r - d;
        V3 n = dv / d;
        n = n * k;
        p->x += n.x;
        p->y += n.y;
        p->z += n.z;
    }
}
struct LeashEye { char p0[0x20]; A *camera; void push_out(V3 *p); };
void LeashEye::push_out(V3 *p) {
    if (camera->probe->busy()) {
        return;
    }
    switch (camera->focus->busy(0.01f)) {
    case 0:
        {
            A *a = camera;
            f32 d0;
            {
                f32 dz = a->eye_z - a->target_z;
                f32 dx = a->eye_x - a->target_x;
                d0 = My_sqrtf(dx * dx + dz * dz);
            }
            if (d0 >= 6.04f) {
                V3 *q = CameraFocus_GetPosition(camera->focus);
                PushOut(p, q, 6.05f);
            }
        }
    }
}
