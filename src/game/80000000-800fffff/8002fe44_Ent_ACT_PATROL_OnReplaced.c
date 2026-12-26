/* Ent_ACT_PATROL_OnReplaced @ 8002fe44  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313c88 and 1 other tables. */
/* Field names: waited, state, waypoint as in 8002ff3c */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    f32 waited;
    int state;
    char p60[4];
    void *waypoint;
    char p68[0xd];
    u8 starts_over;
} Order;

void OnReplaced__23Ent_ACT_CIVILIAN_PATROLFv(Order *o) {
    Character *c;
    if (o->starts_over) {
        o->waypoint = 0;
        o->waited = 0.0f;
    }
    o->state = 0;
    c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
}
