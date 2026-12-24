/* 800d9660 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_Reset */
/* Rigid body of rigid_body.cpp (constructor 800d92b8, 0xa4 bytes). 800d906c blends the bone matrices of frame and frame + 1 at time;
 * 800da11c draws the visible ones through models and skips those whose owner is off; 800d9660 starts mode 1, 2 (playing) and 4. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual u8 v6(); };
struct O { char p0[8]; Obj *sound; char pc[0x14]; int frame; f32 time; char p28[8]; int mode; char p34[0x20]; u8 visible; u8 playing; char p56[0x43]; u8 forward; };
extern "C" void RigidBody_Pose(O *);
extern "C" void RigidBody_Reset(O *o) {
    o->frame = 0;
    o->time = 0.0f;
    o->playing = 0;
    o->visible = 0;
    o->forward = 1;
    if (o->sound && o->sound->v6()) o->sound->v5();
    if (o->mode == 1 || o->mode == 2 || o->mode == 4) {
        o->visible = 1;
        if (o->mode == 1 || o->mode == 2) o->playing = 1;
    }
    RigidBody_Pose(o);
}
