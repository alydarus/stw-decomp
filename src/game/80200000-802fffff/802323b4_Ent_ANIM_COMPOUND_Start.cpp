/* 802323b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__17Ent_ANIM_COMPOUNDFv */
//CPP
#include "match/ctx.h"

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
void RigidBody_Reset(RigidBody *);      /* back to the start */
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
};
/* 0x28 bytes, set up by 0x800daa08 */
struct RigidBodies {
    RigidBody *body;
    int count;
    int x8[8];      /* three more arrays and two counters */
};
extern "C" RigidBodies D_8038d280;
/* vtable 0x8033be60, set up by 0x80231b2c */
struct Ent_ANIM_COMPOUND {
    char p0[0x64];
    u8 hasBody;
    int body;
    u8 hasBody2;
    int body2;
    char p74[0x98 - 0x74];
    u8 state;
    void Start();       /* +0x10 */
};
extern "C" void Ent_ANIM_COMPOUND_UpdateParts(Ent_ANIM_COMPOUND *);
extern "C" void Ent_ANIM_COMPOUND_UpdateCollision(Ent_ANIM_COMPOUND *);
void Ent_ANIM_COMPOUND::Start() {
    state = 0;
    Ent_ANIM_COMPOUND_UpdateParts(this);
    Ent_ANIM_COMPOUND_UpdateCollision(this);
    if (hasBody) RigidBody_Reset(&D_8038d280.body[body]);
    if (hasBody2) RigidBody_Reset(&D_8038d280.body[body2]);
}
