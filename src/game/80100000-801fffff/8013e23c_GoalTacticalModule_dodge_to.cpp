/* 8013e23c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GoalTacticalModule_dodge_to */
//CPP
#include "match/ctx.h"


// AI attack step: takes the foot movement of the attack's animation frame, turns it to the given angle and, if the way to that
// place is free, starts the attack. Returns whether it was started. Caller: 8013da44.
// Xbox twin 0xbe5e0: copy of the movement (0x1ad1f0), y = 0, rotY (0x1ada20), position + movement (0x1ad720), way test
// 0xff6b0, start 0x8b900. Vector class with rotY as in 8017c4ac (exact, same Xbox rotY).
// Radius() is a getter: on Xbox every caller that passes this field to 0xff6b0 first leaves a copy of it in a stack slot that is
// never read (0xbe66a here; 0x7624f, 0x85e48, 0x9538b, 0xbd394), while 0xa6760 passes its own parameter straight on. 8008ab1c
// (exact) reads the same field through a getter too. With the field read directly 13 of 94 words have other registers.
// ORIGINAL READS UNSET VALUE: the w of the sum is never set (0x8013e314 stores f27, never written before); fix for PC port: w = 0.
extern "C" double cos(double);  /* cos */
extern "C" double sin(double);  /* sin */
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "match/anim_clip.h"
struct Skeleton { char p0[0xc]; AnimClip *anim_data[0x100]; };
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    f32 Radius() const { return radius; }
};
struct GoalTacticalModule {
    char p0[0x2c];
    Character *owner;
    char p30[0x94 - 0x30];
    u8 b80 : 1, b40 : 1, b20 : 1, second : 1, first : 1;
};
extern "C" u8 Path_IsWalkBlocked(void *navigator, void *from, const V4 *to, int region, int d, f32 radius);
extern "C" void Activities_StartDodge_v2(void *player, u8 kind, int b, int c, int d, f32 angle);

extern "C" u8 GoalTacticalModule_dodge_to(GoalTacticalModule *o, f32 angle)
{
    int kind, frame;
    if (o->first) {
        kind = 4;
        frame = 0xc9;
    } else if (o->second) {
        kind = 3;
        frame = 0x28;
    } else {
        return 0;
    }
    V4 move = *(const V4 *)&o->owner->anim.skeleton->anim_data[frame]->travel;    /* w: the next word of the clip */
    move.y = 0.0f;
    move.rotY(angle);
    V4 place = o->owner->pos + move;
    if (Path_IsWalkBlocked(&o->owner->path, 0, &place, -2, 1, ((const CharacterFns *)o->owner)->Radius())) return 0;
    Activities_StartDodge_v2(&o->owner->activity, kind, 0, 1, 1, angle);
    return 1;
}
