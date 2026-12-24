/* Character_set_ladder_velocity @ 801d7b84  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* ORIGINAL READS UNSET VALUE: f2 at 801d7bd0: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
extern float gv;
int Character_set_ladder_velocity(void *t, Character *o) {
    float v;
    float w;    /* ORIGINAL READS UNSET VALUE: never written, no caller sets the register the DOL stores here */
    if (o->activity.data.flags.half.f2) return 1; if (o->char_type) { if (o->flags56c.b0) v = gv; else v = -gv; o->vel.x = 0.0f; o->vel.y = v; o->vel.z = 0.0f; o->vel.w = w; } return 0; }
