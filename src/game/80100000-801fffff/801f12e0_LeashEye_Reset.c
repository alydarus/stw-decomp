/* 801f12e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_Reset; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef float f32;
typedef unsigned char u8;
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
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct P { f32 x0, x4, x8, xc, heading; } P;    /* heading: 801f36a0 */
#include "match/camera_orbit.h"
extern void LeashEye_place_at_distance(CameraOrbit *, f32, void *, const P *);
extern double sin(double);
extern double cos(double);
extern void Spring_SetLevel(S90 *, s32);
extern void Reset__5ProbeFv(void *);

static inline void set4(V4 *d, f32 x, f32 y, f32 z, f32 w) { d->x = x; d->y = y; d->z = z; d->w = w; }
void SetEye__8LeashEyeFRC4Vec4RC10FocusPointf(CameraOrbit *o, void *a, const P *p, f32 t) {
    f32 len;
    LeashEye_place_at_distance(o, t, a, p);
    {
        f32 w;
        set4((V4 *)&o->arm.dir_x, o->pos_x - p->x0, o->pos_y - p->x4, o->pos_z - p->x8, w);
    }
    o->arm.dir_y = 0.0f;
    o->arm.dist = My_sqrtf(o->arm.dir_x * o->arm.dir_x + o->arm.dir_z * o->arm.dir_z);
    if (0.0f == o->arm.dist) {
        o->arm.dir_x = sin(p->heading);
        o->arm.dir_z = cos(p->heading);
        o->arm.dist = 1.0f;
        o->arm.height = o->pos_y - p->x4;
    } else {
        len = 1.0f / o->arm.dist;
        o->arm.dir_x *= len;
        o->arm.dir_z *= len;
        o->arm.height = o->pos_y - p->x4;
    }
    o->pos_arm.dir_x = o->arm.dir_x;
    o->pos_arm.dir_y = o->arm.dir_y;
    o->pos_arm.dir_z = o->arm.dir_z;
    o->pos_arm.dir_w = o->arm.dir_w;
    o->pos_arm.dist = o->arm.dist;
    o->pos_arm.height = o->arm.height;
    o->spring.initialised = 1;
    o->spring.last_moved = 0;
    o->spring.prev_target[0] = o->pos_x;
    o->spring.prev_target[1] = o->pos_y;
    o->spring.prev_target[2] = o->pos_z;
    o->spring.prev_target[3] = o->pos_w;
    Spring_SetLevel(&o->spring, 2);
    o->turn_dir = 0;
    o->turn_step = 1000.0f;
    o->turn_left = 0.0f;
    o->turned = 0.0f;
    o->turn_move_started = 1;
    o->turn_slowing = 0;
    Reset__5ProbeFv(o->probe);
    o->stopped[3] = 0;
    o->stopped[2] = 0;
    o->stopped[1] = 0;
    o->stopped[0] = 0;
    o->moved[3] = 0;
    o->moved[2] = 0;
    o->moved[1] = 0;
    o->moved[0] = 0;
    o->x4 = 1.0f;
    o->unread_24 = 0;
    o->turn_behind_requested = 0;
    o->disturbed = 0;
    o->hold_offset = 1;
}
