/* Ent_ACT_CIVILIAN_PATROL_ResetState @ 8003057c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313bf0. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct {
    char p0[0x20];
    Character *owner;
    char p24[0x58 - 0x24];
    f32 x58;
    int x5c;
    char p60[4];
    int x64;
} Order;

void Ent_ACT_CIVILIAN_PATROL_ResetState(Order *o) {
    Character *c;
    o->x64 = 0;
    o->x58 = 0.0f;
    o->x5c = 0;
    c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
}
