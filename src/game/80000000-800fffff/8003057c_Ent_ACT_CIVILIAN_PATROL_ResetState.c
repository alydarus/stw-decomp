/* Ent_ACT_CIVILIAN_PATROL_ResetState @ 8003057c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313bf0. */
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
} Order;

void ResetState__23Ent_ACT_CIVILIAN_PATROLFv(Order *o) {
    Character *c;
    o->waypoint = 0;
    o->waited = 0.0f;
    o->state = 0;
    c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
}
