/* 80165d10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraBlend_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

extern "C" double __frsqrte(double);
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
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} void Set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct V4 { f32 x, y, z, w; };
struct S { unsigned char active; char p1[3]; V4 eye; char p14[0x24 - 0x14]; f32 time, speed; unsigned char eye_moving; char p2d[3]; f32 share, share_factor, end_share, look_step, distance, unread_44;
    V3 from_dir; f32 from_w; V3 to_dir; f32 to_w; char p68[0x78 - 0x68]; f32 look_share; V4 last_eye; V4 last_target; };    /* read by 801660fc; end_share: 1 cm of the way */
extern "C" float D_80360434[];
extern "C" f32 sda_m8000;
static const float kS = 1.0f;
extern "C" void CameraBlend_Start(S *o, const V4 *a, const V4 *b, const V3 *c, const V3 *d, int unk, f32 t, f32 sp, unsigned char flag) {
    o->active = 1;
    o->eye = *a;
    o->time = 0.0f;
    o->eye_moving = 1;
    o->speed = t;
    V4 *pa = (V4 *)a, *pb = (V4 *)b;
    o->from_dir = V3(pb->x - pa->x, pb->y - pa->y, pb->z - pa->z);
    o->from_w = sp;
    o->to_dir = V3(d->x - c->x, d->y - c->y, d->z - c->z);
    o->to_w = sp;
    V3 e;
    V3 *pe = &e;
    o->look_share = 0.0f;
    o->look_step = 1.0f / (sp * sda_m8000);
    pe->Set(c->x - pa->x, c->y - pa->y, c->z - pa->z);
    o->distance = My_sqrtf(pe->x * pe->x + pe->y * pe->y + pe->z * pe->z);
    o->share = 1.0f;
    if (o->distance > 0.0f) {
        if (o->speed <= 0.0f) o->speed = 60.0f;
        {
            f32 k = o->speed * D_80360434[1];
            if (k < o->distance) o->share_factor = 1.0f - k / o->distance;
            else o->share_factor = 1.0f - 1.0f / o->distance;
        }
        if (1.0f - o->share_factor > o->look_step) o->share_factor = 1.0f - o->look_step;
        o->end_share = 0.01f / o->distance;
        {
            static float s = kS;
            /* ORIGINAL FAULT: this overwrites the factor worked out from the speed above, so the speed of a shot has no effect. */
            o->share_factor = 1.0f - s / o->distance;
            if (o->share_factor > 0.95f) o->share_factor = 0.95f;
        }
    } else {
        o->share_factor = 0.1f;
        o->end_share = 0.01f;
    }
    o->unread_44 = 0.0f;
    if (!flag) o->look_share = 1.0f;
    o->last_eye = *a;
    o->last_target = *b;
}
