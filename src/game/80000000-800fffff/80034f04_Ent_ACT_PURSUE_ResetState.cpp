/* 80034f04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ResetState__14Ent_ACT_PURSUEFv */
//CPP
/* The class is Ent_ACT_PURSUE (vtable 80312d18, loader 8026b3d8). goal and seen are put out of reach, so that 80034f30 and 800350ec plan anew. */
#include "match/ctx.h"
#include "match/ent_classes.h"

extern "C" void ResetState__14Ent_ACT_PURSUEFv(Ent_ACT_PURSUE *o) {
    o->goal[0] = 4000.0f;
    o->seen[0] = 4000.0f;
    o->cached = 0;
    o->target = 0;
    o->goal_region = -2;
    o->pursuing = 0;
    o->replan = 0;
}
