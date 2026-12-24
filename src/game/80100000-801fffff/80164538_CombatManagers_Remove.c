/* 80164538 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManagers_Remove */
#include "match/ctx.h"
typedef struct LNode { int x0; struct LNode *next; } LNode;
void CombatManagers_Remove(LNode **pp, LNode *n)
{
    LNode *c;
    for (; (c = *pp) != 0; pp = &c->next) {
        if (c == n) { *pp = c->next; return; }
    }
}
