/* Tactics_NotifySweepAttack @ 800a0b60  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc/800a2774 give eight groups, leader and next. 800a2f84 posts the Character sender to combat_mgr (+0x548 in character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
struct CombatManager;


extern void CombatManager_PostSweepAttack(struct CombatManager *, struct Character *);

void Tactics_NotifySweepAttack(struct Health *health)
{
    int i;
    for (i = 0; i < 8; i++) {
        struct Character *member = health->groups[i].leader;
        for (; member; member = member->health.group_next) {
            CombatManager_PostSweepAttack(member->combat_mgr, health->owner);
        }
    }
}
