/* 80035500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_PATHFIND_TO_POINT_init */
/* Name: EntLoad_ACT_PATHFIND_TO_POINT 8026d540 calls it on the new object with target, style and end activity. */
/* Field names: end_activity (80048e18 takes it as the activity to start at the end); move_style (800ed910). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x54];
    int target;
    char p58[0x5c - 0x58];
    int move_style;
    int end_activity;
};
extern "C" void Ent_ACT_PATHFIND_TO_POINT_init(Order *o, int target, int a, int b) {
    o->move_style = a;
    o->end_activity = b;
    o->target = target;
}
