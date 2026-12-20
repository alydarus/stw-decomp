/* 80164538 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80164538 */
#include "match/ctx.h"
typedef struct LNode { int x0; struct LNode *next; } LNode;
void fn_80164538(LNode **pp, LNode *n)
{
    LNode *c;
    for (; (c = *pp) != 0; pp = &c->next) {
        if (c == n) { *pp = c->next; return; }
    }
}
