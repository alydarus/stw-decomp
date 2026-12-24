/* Tactics_DropOwnTarget @ 800a10f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives Health::owner, Character::combat_mgr and CombatManager::navigator. GC 80127174 forwards the navigator to 8012aa80 as in 800a0e7c. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern void TargetModule_request_no_target(void *);

void Tactics_DropOwnTarget(struct Health *health)
{
    struct CombatManager *manager = health->owner->combat_mgr;
    if (manager && manager->active) {
        TargetModule_request_no_target(manager->navigator);
    }
}
