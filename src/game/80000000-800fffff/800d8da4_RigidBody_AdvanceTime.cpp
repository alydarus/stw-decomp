/* 800d8da4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_AdvanceTime */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Motion { char p0[8]; f32 length; };
/* 164 bytes, constructor 800dad1c; one of the "rigid body animations" of 800da324 */
struct RigidBody {
    int x0;
    Motion *motion;
    char p8[0x20 - 8];
    int frame;
    f32 time;
    f32 speed;
    char p2c[0x99 - 0x2c];
    u8 forward;
};
extern "C" void RigidBody_Finish(RigidBody *, u8 notify);
extern "C" void RigidBody_AdvanceTime(RigidBody *b, f32 dt) {
    if (b->forward) {
        b->time += dt * b->speed;
        if (b->time >= b->motion->length) RigidBody_Finish(b, 1);
    } else {
        b->time -= dt * b->speed;
        if (b->time <= 0.0f) RigidBody_Finish(b, 1);
    }
    b->frame = b->time / 0.1f;
}
