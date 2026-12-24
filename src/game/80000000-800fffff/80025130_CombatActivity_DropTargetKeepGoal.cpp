/* 80025130 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_DropTargetKeepGoal */
/* Field names: flags308, state30c, steer (character_generated.h). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
struct Character {
    /* the same five stores as the helper Goal() in exact 80135100, which uses it twice */
    void SetGoal(const V4 &place) {
        steer = place;
        flags308.b5 = 1;
    }
    char p0[0x14 - 0x0];
    V4 position;
    char p24[0x2e4 - 0x24];
    V4 steer;
    char p2f4[0x308 - 0x2f4];
    Bits flags308;
    char p309[0x30c - 0x309];
    Bits state30c;
};
struct Reaction {
    char p0[0x4 - 0x0];
    Character *owner;
    char p8[0x18 - 0x8];
    Character *target;
    char p1c[0x3a - 0x1c];
    Bits flags3a;
};
extern "C" void CombatActivity_DropTargetKeepGoal(Reaction *r) {
    Character *target = r->target;
    if (!target) return;
    if (!r->flags3a.b3) return;
    if (!target->state30c.b5) return;
    r->owner->SetGoal(target->position);
    r->target = 0;
    r->flags3a.b3 = 0;
}
