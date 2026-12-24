/* Activity_SetVelocityFromMovement @ 8008246c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: called from 80082114; Activity::owner and Character pos_x/pos_y/pos_z/vel
 * from include/include/w6_types.h; prev_x/prev_y/prev_z saved from pos in 80045e44.
 */
#include "match/ctx.h"
typedef float f32;
typedef struct { float x, y, z, w; } Vec4;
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
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; float pos_w; Vec4 vel; char p34[0x58 - 0x34]; float prev_x, prev_y, prev_z; } Character;
typedef struct { unsigned short flags, pad2; Character *owner; } Activity;
extern float sda_m8000;
static inline void set4(Vec4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
void Activity_SetVelocityFromMovement(Activity *act, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float w) {
    Character *e = act->owner;
    float k = sda_m8000;
    float dx = e->pos_x - e->prev_x;
    float dy = e->pos_y - e->prev_y;
    float dz = e->pos_z - e->prev_z;
    float len;
    dx *= k;
    dy *= k;
    dz *= k;
    len = My_sqrtf(dz * dz + (dx * dx + dy * dy));
    if (len > 10.0f) {
        float r = 10.0f / len;
        dx *= r;
        dy *= r;
        dz *= r;
    }
    set4(&act->owner->vel, dx, dy, dz, w);
}
