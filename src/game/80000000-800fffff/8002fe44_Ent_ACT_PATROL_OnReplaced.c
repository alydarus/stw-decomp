/* Ent_ACT_PATROL_OnReplaced @ 8002fe44  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313c88 and 1 other tables. */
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
    char p68[0xd];
    u8 x75;
} Order;

void Ent_ACT_PATROL_OnReplaced(Order *o) {
    Character *c;
    if (o->x75) {
        o->x64 = 0;
        o->x58 = 0.0f;
    }
    o->x5c = 0;
    c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
}
