/* ctor_gen_80152d34 @ 80152d34  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char D_80323A38[];
/* activity destructor: restores the owner's state bits and health mode, then 80048ac4(owner, 9) */
typedef struct Act { AIBits x0; u8 x1[3]; AIChar *owner; int id; const void *vtbl; } Act;
void Character_SetAllianceGroup(AIChar *, int);
void __dt__8ActivityFv(Act *, int);
Act *fn_80152d34(Act *p) {
    if (p != 0) {
        p->vtbl = D_80323A38;
        p->owner->flags233.b6 = 1;
        p->x0.b2 = 1;
        p->x0.b1 = 1;
        p->owner->health.mode = 0;
        p->owner->flags233.b2 = 0;
        Character_SetAllianceGroup(p->owner, 9);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
