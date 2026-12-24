/* 8018bc40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Quat_from_matrix3 */
#include "match/ctx.h"
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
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
typedef struct { f32 x, y, z, w; } Q;
void Quat_from_matrix3(Q *q, const f32 *m) {
    f32 t = m[0] + m[4] + m[8] + 1.0f;
    f32 s;
    f32 inv;
    if (t > 1.1920929e-7f) {
        s = My_sqrtf(t) * 2.0f;
        inv = 1.0f / s;
        q->w = 0.25f * s;
        q->x = (m[5] - m[7]) * inv;
        q->y = (m[6] - m[2]) * inv;
        q->z = (m[1] - m[3]) * inv;
    } else if (m[0] >= m[4] && m[0] >= m[8]) {
        q->x = 0.5f * My_sqrtf(1.0f + m[0] - m[4] - m[8]);
        s = 0.25f / q->x;
        q->y = (m[1] + m[3]) * s;
        q->z = (m[2] + m[6]) * s;
        q->w = (m[5] - m[7]) * s;
    } else if (m[4] >= m[8]) {
        q->y = 0.5f * My_sqrtf(1.0f - m[0] + m[4] - m[8]);
        s = 0.25f / q->y;
        q->x = (m[3] + m[1]) * s;
        q->z = (m[5] + m[7]) * s;
        q->w = (m[6] - m[2]) * s;
    } else {
        q->z = 0.5f * My_sqrtf(1.0f - m[0] - m[4] + m[8]);
        s = 0.25f / q->z;
        q->x = (m[6] + m[2]) * s;
        q->y = (m[7] + m[5]) * s;
        q->w = (m[1] - m[3]) * s;
    }
}
