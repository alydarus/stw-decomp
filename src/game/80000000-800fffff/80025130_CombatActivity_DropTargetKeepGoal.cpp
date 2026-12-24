/* 80025130 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatActivity_DropTargetKeepGoal */
/* Field names: flags308, state30c, steer (character_generated.h). */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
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
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void SetGoal(const V4 &place) {
        steer = place;
        flags308.b2 = 1;
    }
};
struct Reaction {
    ActivityData base; char p10[0x18 - 0x10];
    Character *target;
    char p1c[0x3a - 0x1c];
    Bits8 flags3a;
};
extern "C" void CombatActivity_DropTargetKeepGoal(Reaction *r) {
    Character *target = r->target;
    if (!target) return;
    if (!r->flags3a.b4) return;
    if (!target->state30c.b2) return;
    ((CharacterFns *)r->base.owner)->SetGoal(target->pos);
    r->target = 0;
    r->flags3a.b4 = 0;
}
