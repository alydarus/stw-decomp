/* 80042248 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_ClearStuckTimers */
/* Field names: slope_time (80041ecc); wall_time (80042f34 gets the normal of the wall that was hit). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef float f32;
struct Character {
    char p0[0x218];
    f32 wall_time;
    f32 slope_time;
};
extern "C" void Character_ClearStuckTimers(Character *c) {
    c->wall_time = 0.0f;
    c->slope_time = 0.0f;
}
