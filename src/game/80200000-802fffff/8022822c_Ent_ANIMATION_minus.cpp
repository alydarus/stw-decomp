/* 8022822c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func minus__13Ent_ANIMATIONFv */
//CPP
#include "match/as_ent_classes.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef float f32;
struct Motion;
struct Sound {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c();
    virtual u8 v20();
};
struct RigidBody;
extern "C" {
void RigidBody_Finish(RigidBody *, u8 notify);
void RigidBody_Pose(RigidBody *);
}
/* 164 bytes, constructor 0x800dad1c; one of the "rigid body animations" of 0x800da324 */
struct RigidBody {
    int x0;
    Motion *motion;
    Sound *sound;
    char pc[0x20 - 0xc];
    int frame;
    f32 time;
    char p28[0x54 - 0x28];
    u8 active, moving;
    char p56[0xa4 - 0x56];
    /* to the end of the motion */
    void Finish() {
        RigidBody_Finish(this, 0);
        frame = time / 0.1f;
        RigidBody_Pose(this);
    }
};
/* 0x28 bytes, set up by 0x800daa08 */
struct RigidBodies {
    RigidBody *body;
    int count;
    int x8[8];      /* three more arrays and two counters */
};
extern "C" RigidBodies D_8038d280;
/* vtable 0x8033a2f8 */
/* the shared class with the member function of this file */
struct Ent_ANIMATION : Shared_Ent_ANIMATION {
    void minus(int);      /* +0x34 */
};
void Ent_ANIMATION::minus(int) { D_8038d280.body[body].Finish(); }
