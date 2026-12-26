/* Act98_HydraFlail_dtor @ 80152d34  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char __vt__16Act98_HydraFlail[];
/* activity destructor: restores the owner's state bits and health mode, then 80048ac4(owner, 9) */
void Character_SetAllianceGroup(Character *, int);
void __dt__8ActivityFv(ActivityData *, int);
ActivityData *Act98_HydraFlail_dtor(ActivityData *p) {
    if (p != 0) {
        p->vtbl = __vt__16Act98_HydraFlail;
        p->owner->flags233.b6 = 1;
        p->flags.half.f2 = 1;
        p->flags.half.f1 = 1;
        p->owner->health.mode = 0;
        p->owner->flags233.b2 = 0;
        Character_SetAllianceGroup(p->owner, 9);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
