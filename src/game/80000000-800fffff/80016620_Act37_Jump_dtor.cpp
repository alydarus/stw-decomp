/* 80016620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Act37_JumpFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct AnimSet { char p0[0xc]; AnimEntry *entries[388]; };
struct AnimPlayer {
    char p0[0xa8]; AnimSet *set; char pac[8];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
struct FxHandle;
extern "C" void FxHandle_stop(FxHandle *);
struct FxHandle { int x0; void *effect; void Stop() { if (effect) FxHandle_stop(this); } };
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 x44; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int x5cc; Bits flags5d0;
    void SetProgressB3(bool on) {
        if (char_type == 0) progress->b3 = on;
    }
    /* shared by 8001022c, 80011350 and 80016620: the DOL loads the owner once for both bits (0x80010258, 0x8001139c, 0x80016658) */
    void EndLock() {
        flags233.b1 = 1;
        flags233.b0 = 0;
    }
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Act37_Jump : Activity {    /* vtable 0x803117E0 */
    int x10;
    FxHandle fx;
    virtual void Update();    /* 0x80015b7c */
    virtual void AnimEnded();    /* 0x80016174 */
    virtual ~Act37_Jump();
};
Act37_Jump::~Act37_Jump() {
    fx.Stop();
    owner->EndLock();
    owner->flags234.b7 = 0;
    owner->SetProgressB3(false);
}
