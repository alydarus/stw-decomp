/* 80030554 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PATROL_init */
/* Name: EntLoad_ACT_CIVILIAN_PATROL 8026fea0 calls it on the new object with waypoint, chat manager and panic order. */
/* Field names: end_activity (80048e18 takes it as the activity to start at the end); chat_manager_id, panic_order_id,
   waypoint_id (8006a218 finds the entity by this number); move_style (800ed910). */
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
    char p76[0x90 - 0x76];
    int panic_order_id;
    char p94[0xb8 - 0x94];
    int chat_manager_id;
};
extern "C" void Ent_ACT_CIVILIAN_PATROL_init(Order *o, int a, int b, int c) {
    o->move_style = 0;
    o->end_activity = 0;
    o->waypoint_id = a;
    o->fight_while_moving = false;
    o->starts_over = true;
    o->panic_order_id = c;
    o->chat_manager_id = b;
}
