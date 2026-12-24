/* 801f11b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_ctor; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p0[0x8]; float x8; float xc; float x10; float x14; float x18; float x1c; float x20; float x24; } CamS;
#include "match/camera_orbit.h"
extern char D_80325220[];
extern char D_80331db0[];
extern float sda_m7ce0;
extern void Ramp_ctor(void *);
extern void fn_8025712c(void *);
extern void Ramp_set_angle(void *, float);
extern void Ramp_set_by_x(void *, float, float, float);
CameraOrbit *__ct__8LeashEyeFv(CameraOrbit *o) {
    o->vtbl = D_80325220;
    o->pos_z = 0.0f;
    o->pos_y = 0.0f;
    o->pos_x = 0.0f;
    o->stopped[3] = 0;
    o->stopped[2] = 0;
    o->stopped[1] = 0;
    o->stopped[0] = 0;
    o->moved[3] = 0;
    o->moved[2] = 0;
    o->moved[1] = 0;
    o->moved[0] = 0;
    o->vtbl = D_80331db0;
    o->arm.dir_x = 5.0f;
    o->arm.dir_y = 0.0f;
    o->arm.dir_z = 0.0f;
    o->arm.dist = 5.0f;
    o->arm.height = 0.0f;
    o->pos_arm.dir_x = 5.0f;
    o->pos_arm.dir_y = 0.0f;
    o->pos_arm.dir_z = 0.0f;
    o->pos_arm.dist = 5.0f;
    o->pos_arm.height = 0.0f;
    o->x88 = 0;
    o->x58 = 0;
    o->x5c = 1000.0f;
    o->x60 = 0.0f;
    o->x64 = 0.0f;
    o->x6d = 1;
    o->x91 = 0;
    o->xb4 = 0.01f;
    o->x98 = 0;
    o->x99 = 0;
    Ramp_ctor(&o->pivot_x);
    fn_8025712c(o->xec);
    o->wide = 0;
    o->x8c = o;
    Ramp_set_angle(&o->pivot_x, 0.7853982f);
    Ramp_set_by_x(&o->pivot_x, 6.05f, sda_m7ce0, 14.0f);
    o->x11c = o;
    o->xf8 = 0.25f * (o->pivot_max_z - o->pivot_z);
    return o;
}
