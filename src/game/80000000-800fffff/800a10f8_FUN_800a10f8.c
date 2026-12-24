/* FUN_800a10f8 @ 800a10f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives Health::owner, Character::combat_mgr and CombatManager::navigator. GC 80127174 forwards the navigator to 8012aa80 as in 800a0e7c. */
#include "match/ctx.h"
#include "include/shared/character.h"


extern void fn_80127174(void *);

void fn_800a10f8(struct Health *health)
{
    struct CombatManager *manager = health->owner->combat_mgr;
    if (manager && manager->active) {
        fn_80127174(((void *)manager->navigator));
    }
}
