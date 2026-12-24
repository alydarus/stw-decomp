/* Act9c_HydraPitEmerge_dtor @ 80153ea0  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char D_803239FC[];
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
void __dt__8ActivityFv(ActivityData *, int);
ActivityData *Act9c_HydraPitEmerge_dtor(ActivityData *p) {
    if (p != 0) {
        p->vtbl = D_803239FC;
        p->owner->flags233.b6 = 1;
        p->flags.half.f2 = 1;
        p->flags.half.f1 = 1;
        p->owner->health.mode = 0;
        p->owner->flags233.b2 = 0;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
