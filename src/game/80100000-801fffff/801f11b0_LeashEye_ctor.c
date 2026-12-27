/* 801f11b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_ctor; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p0[0x8]; float x8; float xc; float x10; float x14; float x18; float x1c; float x20; float x24; } CamS;
#include "match/camera_orbit.h"
extern char __vt__10EyeControl[];
extern char __vt__8LeashEye[];
float sda_m7ce0 = -0.25f;
extern void Ramp_ctor(void *);
extern void Probe_ctor(void *);
extern void Ramp_set_angle(void *, float);
extern void Ramp_set_by_x(void *, float, float, float);
CameraOrbit *__ct__8LeashEyeFv(CameraOrbit *o) {
    o->vtbl = __vt__10EyeControl;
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
    o->vtbl = __vt__8LeashEye;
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
    o->turn_target = 0;
    o->turn_dir = 0;
    o->turn_step = 1000.0f;
    o->turn_left = 0.0f;
    o->turned = 0.0f;
    o->turn_move_started = 1;
    o->turn_slowing = 0;
    o->spring.epsilon = 0.01f;
    o->spring.initialised = 0;
    o->spring.last_moved = 0;
    Ramp_ctor(&o->pivot_x);
    Probe_ctor(o->probe);
    o->wide = 0;
    o->turn_owner = o;
    Ramp_set_angle(&o->pivot_x, 0.7853982f);
    Ramp_set_by_x(&o->pivot_x, 6.05f, sda_m7ce0, 14.0f);
    o->probe_orbit = o;
    o->probe_look_height = 0.25f * (o->pivot_max_z - o->pivot_z);
    return o;
}
