/* 8001cfb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Activity_80311944Fv */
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
struct Target { virtual void v0(); virtual void v1(); virtual void v2(); };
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
struct Activity_80311944 : Activity {    /* vtable 0x80311944 */
    char p10[0x28];
    int savedHealthMode;
    Target *target;
    char p40[2];
    u8 x42;
    virtual void Update();    /* 0x8001c8e4 */
    virtual void AnimEnded();    /* 0x8001cecc */
    virtual ~Activity_80311944();
};
Activity_80311944::~Activity_80311944() {
    owner->flags236.b1 = 0;
    owner->flags236.b2 = 0;
    if (!x42) {
        target->v2();
        owner->flags23a.b2 = 0;
    }
    owner->health_mode = savedHealthMode;
}
