/* Act3b_LadderClimb_WantsAttackUp @ 80236a90  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
struct O { char p[0xc8]; int c8; };
struct T { ActivityData base; struct O *o; };
int Act3b_LadderClimb_WantsAttackUp(struct T *t) {
    struct Character *s = t->base.owner;
    int r = 1;
    u8 b = WHOLE_BYTE(s->flags56c);
    if ((b >> 3) & 1) {
        r = 0;
        if ((b >> 4) & 1) {
            if (s->char_type == 0) {
                if (t->o->c8 == 1) r = 1;
            }
        }
    }
    if (s->char_type == 0) {
        u8 z = 0;
        b = WHOLE_BYTE(t->base.owner->flags56c);
        if (!((b >> 4) & 1)) { if (!((b >> 3) & 1)) z = 1; }
        if (z) {
            if (t->o->c8 == -1) r = 0;
        }
    }
    return r;
}
