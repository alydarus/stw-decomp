/* 800eccf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Face__4WalkFP5ActorPC2V3if */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V3 {
    f32 x, y, z;
    /* p lies in the box of half size r around this point (800edc18) */
    bool InBox(const V3 &p, f32 r) const {
        if (p.x < x - r || p.x > x + r) return false;
        if (p.y < y - r || p.y > y + r) return false;
        if (p.z < z - r || p.z > z + r) return false;
        return true;
    }
};
struct Actor {
    char p0[0x4e8];
    V3 target;
    char p4f4[0x4fb - 0x4f4];
    u8 hasTarget;
};
extern "C" void Character_StartMoveByAct(Actor *, int kind, const V3 *to, f32);
struct Walk {
    void Face(Actor *actor, const V3 *pos, int kind, f32 angle);
};
void Walk::Face(Actor *actor, const V3 *pos, int kind, f32 angle) {
    if (actor->hasTarget && !actor->target.InBox(*pos, 0.1f)) actor->hasTarget = 0;
    Character_StartMoveByAct(actor, kind, pos, angle);
}
