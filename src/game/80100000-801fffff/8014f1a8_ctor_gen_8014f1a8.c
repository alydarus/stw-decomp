/* ctor_gen_8014f1a8 @ 8014f1a8  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char D_80323A88[];
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
void __dt__8ActivityFv(ActivityData *, int);
ActivityData *fn_8014f1a8(ActivityData *p) {
    if (p != 0) {
        p->vtbl = D_80323A88;
        p->owner->flags236.b5 = 0;
        { Character *o = p->owner; o->flags233.b6 = 1; o->flags233.b7 = 0; }
        p->flags.half.f2 = 1;
        p->flags.half.f1 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
