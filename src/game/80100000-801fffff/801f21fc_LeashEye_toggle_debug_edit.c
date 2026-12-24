/* 801f21fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_toggle_debug_edit; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* ORIGINAL READS UNSET VALUE: f31 at 801f23d8: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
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
typedef struct X { char p[0x24]; float offset_x, offset_y, offset_z, offset_w; } X;    /* CameraFocus: target_offset */
typedef struct Camera { char p[0x58]; X *focus; } Camera;
#include "match/camera_orbit.h"
typedef struct G { char p[0x69]; u8 x69; char p6a[6]; } G;
extern G D_803a64dc;
extern float sda_m7ce0;
extern void Ramp_set_by_x(float *, float, float, float);
extern void Ramp_set_angle(float *, float);
extern void LeashEye_place_on_ramp(CameraOrbit *, float);
void LeashEye_toggle_debug_edit(CameraOrbit *o) {
    float len;
    if (D_803a64dc.x69) {
        if (!o->wide) {
            float dx, dz;
            o->wide = 1;
            o->pos_arm.dir_x = o->arm.dir_x;
            o->pos_arm.dir_y = o->arm.dir_y;
            o->pos_arm.dir_z = o->arm.dir_z;
            o->pos_arm.dir_w = o->arm.dir_w;
            o->pos_arm.dist = o->arm.dist;
            o->pos_arm.height = o->arm.height;
            dz = o->pos_arm.height - o->pivot_z;
            dx = o->pos_arm.dist - o->pivot_x;
            len = My_sqrtf(dx * dx + dz * dz);
            Ramp_set_by_x(&o->pivot_x, 2.5f, sda_m7ce0, 30.0f);
            LeashEye_place_on_ramp(o, len);
        }
    } else {
        X *x;
        o->wide = 0;
        Ramp_set_angle(&o->pivot_x, 0.7853982f);
        Ramp_set_by_x(&o->pivot_x, 6.05f, sda_m7ce0, 14.0f);
        LeashEye_place_on_ramp(o, 7.0f);
        x = o->camera->focus;
        x->offset_x = 0.0f;
        x->offset_y = 2.25f;
        x->offset_z = 0.0f;
        x->offset_w = len;
    }
}
