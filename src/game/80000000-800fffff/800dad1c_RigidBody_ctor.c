/* RigidBody_ctor @ 800dad1c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x800da900, in rigid_body_new_800da8b8. */
#include "match/ctx.h"

typedef struct {
    char p0[0x8];
    int sound;
    u8 sound_on;
    char pd[0x13];
    int frame;
    f32 time;
    f32 speed;
    char p2c[0x8];
    f32 box_min_x;
    f32 box_min_y;
    f32 box_min_z;
    char p40[0x4];
    f32 box_max_x;
    f32 box_max_y;
    f32 box_max_z;
    char p50[0x4];
    u8 visible;
    char p55[0x43];
    u8 has_matrix;
    u8 forward;
} Object_800dad1c;

void __ct__9RigidBodyFv(Object_800dad1c *p) {
    p->sound = 0;
    p->sound_on = 0;
    p->frame = 0;
    p->time = 0.0f;
    p->speed = 1.0f;
    p->box_min_x = 1e+07f;
    p->box_min_y = 1e+07f;
    p->box_min_z = 1e+07f;
    p->box_max_x = -1e+07f;
    p->box_max_y = -1e+07f;
    p->box_max_z = -1e+07f;
    p->visible = 0;
    p->has_matrix = 0;
    p->forward = 1;
}
