/* 80163dac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManagers_UpdateActive */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern u8 CombatManager_UpdateActive(CombatManager *);
static inline u8 ready(Character *e) {
    u8 r = 0;
    if (e->flags5d0.b3 || e->health.mode == 8) r = 1;
    return r;
}
static inline void flag(CombatManager *n) {
    n->flags128.b2 = 1;
    n->flags128.b3 = 1;
    n->flags128.b4 = 0;
}
void CombatManagers_UpdateActive(CombatManager **head) {
    CombatManager *n;
    CombatManager *prev = 0;
    CombatManager **pp = head;
    CombatManager *mark = 0;
    while ((n = *pp) != 0) {
        CombatManager *p = prev;
        prev = n;
        if (n->flags128.b2) {
            mark = n;
            n->flags128.b2 = 0;
            n->flags128.b3 = 0;
        }
        if (CombatManager_UpdateActive(n)) {
            if (ready(n->owner) && p && !ready(p->owner)) {
                *pp = n->x4;
                n->x4 = *head;
                *head = n;
            } else {
                pp = &n->x4;
            }
        } else {
            *pp = n->x4;
        }
    }
    if (mark && mark->x4) {
        flag(mark->x4);
    } else if (*head) {
        flag(*head);
    }
}
