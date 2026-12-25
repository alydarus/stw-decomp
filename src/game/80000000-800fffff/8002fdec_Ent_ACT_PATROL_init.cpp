/* 8002fdec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_PATROL_init */
/* Field names: end_activity (80048e18 takes it as the activity to start at the end); waypoint_id (8006a218 finds the
   entity by this number); move_style (800ed910). */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
struct Order {
    char p0[0x60];
    int waypoint_id;
    char p64[0x6c - 0x64];
    int move_style;
    int end_activity;
    bool fight_while_moving;
    bool starts_over;
};
extern "C" void Ent_ACT_PATROL_init(Order *o, int a, int b, int c, int d, int e) {
    o->move_style = b;
    o->end_activity = c;
    o->waypoint_id = a;
    o->fight_while_moving = d != 0;
    o->starts_over = e != 0;
}
