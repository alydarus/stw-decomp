/* FUN_800a10f8 @ 800a10f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives Health::owner, Character::combat_mgr and CombatManager::navigator. GC 80127174 forwards the navigator to 8012aa80 as in 800a0e7c. */
#include "match/ctx.h"
struct CombatManager {
    u8 x0;
    char p1[0x104 - 1];
    void *navigator;
};

struct Character {
    char p0[0x548];
    struct CombatManager *combat_mgr;
};

struct Health {
    char p0[4];
    struct Character *owner;
};

extern void fn_80127174(void *);

void fn_800a10f8(struct Health *health)
{
    struct CombatManager *manager = health->owner->combat_mgr;
    if (manager && manager->x0) {
        fn_80127174(manager->navigator);
    }
}
