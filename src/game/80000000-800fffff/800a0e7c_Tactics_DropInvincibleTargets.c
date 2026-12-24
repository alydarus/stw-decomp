/* 800a0e7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_DropInvincibleTargets; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives combat_mgr and navigator. GC 800a2f84 tests Navigator +0x2c as the target and 800a2774 walks the same fighter links. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct TargetModule { char p[0x2c]; Character *target; } TargetModule;
extern void TargetModule_request_target(TargetModule *, int, int, int);
void Tactics_DropInvincibleTargets(Health *o) {
    int i;
    Character *p;
    for (i = 0; i < 8; i++) {
        p = o->groups[i].leader;
        while (p != 0) {
            if (p->combat_mgr->active != 0) {
                TargetModule *c = p->combat_mgr->navigator;
                if (c->target != 0 && (WHOLE_BYTE(c->target->flags23a) >> 4 & 1)) TargetModule_request_target(c, 0, 1, 0);
            }
            p = p->health.group_next;
        }
    }
}
