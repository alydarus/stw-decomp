/* Acta0_Hydra160_dtor @ 80154f1c  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char __vt__14Acta0_Hydra160[];
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
void __dt__8ActivityFv(ActivityData *, int);
ActivityData *Acta0_Hydra160_dtor(ActivityData *p) {
    if (p != 0) {
        p->vtbl = __vt__14Acta0_Hydra160;
        p->owner->flags233.b6 = 1;
        p->flags.half.f2 = 1;
        p->flags.half.f1 = 1;
        p->owner->flags236.b5 = 0;
        p->owner->health.mode = 0;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
