/* Tactics_NotifyAttack @ 800a0af8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a13dc/800a2774 give eight groups, leader and next. 8002a10c posts the Character sender to combat_mgr (+0x548 in character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
struct CombatManager;


extern void CombatManager_PostAttacked(struct CombatManager *, struct Character *);

void Tactics_NotifyAttack(struct Health *health, struct Character *sender)
{
    int i;
    for (i = 0; i < 8; i++) {
        struct Character *member = health->groups[i].leader;
        for (; member; member = member->health.group_next) {
            CombatManager_PostAttacked(member->combat_mgr, sender);
        }
    }
}
