/* HydraHeadEntity_die @ 8014e954  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
typedef struct T { char p[0x20]; Character *owner; } T;
void Activities_StartHydraDeath(ActivitySlot *);
void HydraHeadEntity_die(T *t) {
    Character *o = t->owner;
    o->activity.data.flags.byte.hi.b1 = 1;
    o->activity.data.flags.byte.hi.b4 = 1;
    o->activity.data.flags.byte.lo.b3 = 1;
    Activities_StartHydraDeath(&t->owner->activity);
}
