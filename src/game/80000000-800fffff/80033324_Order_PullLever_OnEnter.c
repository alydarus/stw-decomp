/* OnEnter__15Order_PullLeverFP15EntityInterface @ 80033324  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80313750. */
/* Field names: reaction_codes, reaction_params (8002ecd4) */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct {
    char p0[4];
    u16 x4, x6;
    char p8[0x18 - 8];
    int type;
    char p1c[4];
    Character *owner;
    char p24[8];
    int reaction_codes[6];
    u16 reaction_params[6];
    char p50[0x8c - 0x50];
    u8 started;
} Order;

void OnEnter__15Order_PullLeverFP15EntityInterface(Order *o, Order *from) {
    Character *c;
    int i;
    for (i = 0; i < 6; i++) {
        o->reaction_codes[i] = from->reaction_codes[i];
        o->reaction_params[i] = from->reaction_params[i];
    }
    if (from->type == 0xe) o->x4 = from->x4;
    else o->x4 = from->x6;
    o->owner->flags23a.b5 = 0;
    c = o->owner;
    c->walk_activity = 0xd3;
    c->walk_state = 0;
    o->started = 0;
}
