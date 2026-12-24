/* 8000f5e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Act1b_ReadyStanceFv */
/* Field names: phys_enabled (character_generated.h). */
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
struct Character;
extern "C" void Character_PutAwayBow(Character *);
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 phys_enabled; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int x5cc; Bits flags5d0;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_8031BC48 : Activity { virtual ~Activity_8031BC48(); };    /* vtable 0x8031BC48, destructor 0x800a33bc (exact) */
struct Act1b_ReadyStance : Activity_8031BC48 {    /* vtable 0x803116A4 */
    int x10;
    AnimHold hold;
    virtual void Update();    /* 0x8000eef8 */
    virtual void AnimEnded();    /* 0x8000f4b0 */
    virtual ~Act1b_ReadyStance();
};
Act1b_ReadyStance::~Act1b_ReadyStance() {
    owner->flags236.b2 = 0;
    owner->flags5d0.b6 = 0;
    if (x10 == 2) {
        Character_PutAwayBow(owner);
        owner->x5cc = 0;
        owner->progress->b6 = 0;
    }
    owner->state30c.b0 = 0;
    hold.Release(owner);
}
