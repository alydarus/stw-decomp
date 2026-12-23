/* ctor_gen_8014f1a8 @ 8014f1a8  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "match/ai_character.h"
extern char D_80323A88[];
/* activity destructor: restores the owner's state bits (and health mode +0x34c) before the base destructor */
typedef struct Act { AIBits x0; u8 x1[3]; AIChar *owner; int id; const void *vtbl; } Act;
void __dt__8ActivityFv(Act *, int);
Act *fn_8014f1a8(Act *p) {
    if (p != 0) {
        p->vtbl = D_80323A88;
        p->owner->flags236.b5 = 0;
        { AIChar *o = p->owner; o->flags233.b6 = 1; o->flags233.b7 = 0; }
        p->x0.b2 = 1;
        p->x0.b1 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
