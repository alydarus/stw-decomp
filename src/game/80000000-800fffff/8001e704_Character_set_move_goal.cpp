/* 8001e704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetMoveGoal__8ActivityFRC4Vec4 */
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
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 phys_enabled; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int loaded; Bits flags5d0;
    void SetMoveGoal(const Vec4 &v) {
        flags236.b6 = 1;
        moveGoal.x = v.x;
        moveGoal.y = v.y;
        moveGoal.z = v.z;
        moveGoal.w = v.w;
    }
};
struct Activity {
    Bits flags; u8 flags_lo[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
    void SetMoveGoal(const Vec4 &goal);    /* called by several activities: 0x80013468, 0x80013a90, 0x800145e8, 0x8001c3a0 */
};
void Activity::SetMoveGoal(const Vec4 &goal) { owner->SetMoveGoal(goal); }

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(AnimPlayer, AT(AnimPlayer, set, Shared_AnimPlayer, skeleton) && AT(AnimPlayer, frame, Shared_AnimPlayer, frame) && AT(AnimPlayer, time, Shared_AnimPlayer, time) &&
    AT(AnimPlayer, speed, Shared_AnimPlayer, speed) && AT(AnimPlayer, loopStart, Shared_AnimPlayer, loop_start) && AT(AnimPlayer, loopEnd, Shared_AnimPlayer, loop_length) &&
    AT(AnimPlayer, loopEndFrame, Shared_AnimPlayer, loop_end_frame) && AT(AnimPlayer, id, Shared_AnimPlayer, clip_id) && AT(AnimPlayer, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos) && AT(Character, phys_enabled, Shared_Character, phys_enabled) && AT(Character, yaw, Shared_Character, yaw) &&
    AT(Character, progress, Shared_Character, progress) && AT(Character, char_type, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) &&
    AT(Character, yawChanged, Shared_Character, yaw_changed) && AT(Character, moveGoal, Shared_Character, move_goal) && AT(Character, flags233, Shared_Character, flags233) &&
    AT(Character, flags234, Shared_Character, flags234) && AT(Character, flags235, Shared_Character, flags235) && AT(Character, flags236, Shared_Character, flags236) &&
    AT(Character, flags239, Shared_Character, flags239) && AT(Character, flags23a, Shared_Character, flags23a) && AT(Character, flags308, Shared_Character, flags308) &&
    AT(Character, state30c, Shared_Character, state30c) && AT(Character, health_hp, Shared_Character, health.hp) && AT(Character, health_mode, Shared_Character, health.mode) &&
    AT(Character, loaded, Shared_Character, loaded) && AT(Character, flags5d0, Shared_Character, flags5d0));
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo) && AT(Activity, owner, Shared_ActivityData, owner) &&
    AT(Activity, id, Shared_ActivityData, id));
