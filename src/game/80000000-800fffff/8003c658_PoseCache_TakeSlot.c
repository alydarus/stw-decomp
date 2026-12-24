/* PoseCache_TakeSlot @ 8003c658  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* flags: the text "SSSM flags" of 8003c450; first/rest: the two rows of blocks that 8003c758 and 8003c798 hand
   out, the first ones for the types 8003c6f0 does not list. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned restCount, firstCount; char p[8]; u8 *flags; } O;
extern u8 PoseCache_IsSecondRowType(O *, int);
int PoseCache_TakeSlot(O *o, int id) {
    u8 f = PoseCache_IsSecondRowType(o, id);
    int i = f ? o->firstCount : 0;
    unsigned end = f ? o->restCount + o->firstCount : o->firstCount;
    for (; (unsigned)i < end; i++) {
        if (o->flags[i] == 0) { o->flags[i] = 1; goto out; }
    }
    i = -1;
out:
    return i;
}
