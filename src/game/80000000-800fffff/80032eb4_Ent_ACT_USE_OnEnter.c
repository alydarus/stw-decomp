/* OnEnter__11Ent_ACT_USEFP15EntityInterface @ 80032eb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031389c. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct { char p0[0x20]; Character *owner; char p24[0x5d - 0x24]; u8 ready; } Order;

void OnEnter__11Ent_ACT_USEFP15EntityInterface(Order *o) {
    Character *c = o->owner;
    if (c) {
        c->walk_activity = 0xd3;
        c->walk_state = 0;
    }
    o->ready = o->owner->activity.data.flags.half.f2 || o->owner->activity.data.flags.half.f1;
}
