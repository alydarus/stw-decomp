/* 800d8e54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RigidBody_Finish */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Motion { char p0[8]; f32 length; };
struct Sound {
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual u8 v20();
};
struct Listener { virtual void v08(); };
/* 164 bytes, constructor 800dad1c; one of the "rigid body animations" of 800da324 */
struct RigidBody {
    int x0;
    Motion *motion;
    Sound *sound;
    char pc[0x24 - 0xc];
    f32 time;
    char p28[0x30 - 0x28];
    int mode;    /* 0 once, 2 back and forth, 4 stays at the end, the rest again from the start */
    char p34[0x54 - 0x34];
    u8 active;
    u8 moving;
    char p56[0x99 - 0x56];
    u8 forward;
    Listener *listener;
    /* 800d9660 has the same test */
    void EndSound() {
        if (sound && sound->v20()) sound->v1c();
    }
};
/* the motion has reached its end */
extern "C" void RigidBody_Finish(RigidBody *b, u8 notify) {
    if (b->mode == 0) {
        b->active = 0;
        b->time = 0.0f;
        b->EndSound();
    } else if (b->mode == 2) {
        if (b->forward) {
            b->time = b->motion->length;
            b->forward = 0;
        } else {
            b->time = 0.0f;
            b->forward = 1;
        }
        b->EndSound();
    } else if (b->mode == 4) {
        b->moving = 0;
        b->time = b->motion->length;
        b->EndSound();
    } else {
        b->time = 0.0f;
        if (b->mode != 1) b->EndSound();
    }
    if (b->listener && notify) b->listener->v08();
}
