/* 800a1324 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_StopAttackers */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
extern void Activities_StartCombatReady(void *);
void Tactics_StopAttackers(Health *o) {
    int i;
    for (i = 0; i < 8; i++) {
        Character *p = o->groups[i].leader;
        while (p != 0) {
            if (p->state30c.b1) {
                Character *q;
                p->activity.data.flags.half.f1 = 1;
                p->activity.data.flags.half.f4 = 1;
                p->activity.data.flags.half.f11 = 1;
                q = o->owner;
                p->flags5d0.b0 = 1;
                p->aim_target = q;
                if (q != 0) p->aim_target_uid = q->uid;
                Activities_StartCombatReady(&p->activity.data.flags.byte.hi);
            }
            p = p->health.group_next;
        }
    }
}
