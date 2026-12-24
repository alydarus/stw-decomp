/* 800eccf8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Face__4WalkFP9CharacterPC2V3if */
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
#define SHARED_OWN_V3
#include "include/shared/character.h"
extern "C" void Character_StartMoveByAct(Character *, int kind, const V3 *to, f32);
struct Walk {
    void Face(Character *actor, const V3 *pos, int kind, f32 angle);
};
void Walk::Face(Character *actor, const V3 *pos, int kind, f32 angle) {
    if (actor->path.has_goal && !(*(V3 *)&actor->path.goal_position).InBox(*pos, 0.1f)) actor->path.has_goal = 0;
    Character_StartMoveByAct(actor, kind, pos, angle);
}
