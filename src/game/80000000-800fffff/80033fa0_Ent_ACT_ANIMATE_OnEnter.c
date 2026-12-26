/* OnEnter__15Ent_ACT_ANIMATEFP15EntityInterface @ 80033fa0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8031336c. Restart: the same three bits as in 80033ff4. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct { char p0[0x20]; Character *owner; char p24[0x6c - 0x24]; int count; f32 time; } Order;

void OnEnter__15Ent_ACT_ANIMATEFP15EntityInterface(Order *o) {
    Character *c;
    o->count = 0;
    o->time = 0.0f;
    c = o->owner;
    if (!c->flags234.b0 && !c->flags234.b1) {
        c->activity.data.flags.half.f1 = 1;
        c->activity.data.flags.half.f4 = 1;
        c->activity.data.flags.half.f11 = 1;
    }
}
