/* Act9b_HydraPitDive_Update @ 801538f0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323a1c. */
#include "match/ctx.h"

#include "include/shared/character.h"
typedef struct { int x0; Character *target; } Object;

void Update__18Act9b_HydraPitDiveFv(Object *o, f32 w) {
    Character *t = o->target;
    t->vel.x = 0.0f;
    t->vel.y = 0.0f;
    t->vel.z = 0.0f;
    t->vel.w = w;
}
