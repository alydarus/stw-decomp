/* CombatManager_SetTargetCrowd @ 800e7890  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager.navigator at +0x104 in w6_types.h. GC 8003477c..80034784 supplies 0 and 1 in r5/r6. 800e78a8 passes r4/r5 to 8012aecc, which overwrites r6 at 8012aed8. */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef struct TargetModule TargetModule;

void TargetModule_set_target_crowd(TargetModule *, s32, s32);

void CombatManager_SetTargetCrowd(CombatManager *manager, u32 id, s32 arg2, s32 unused)
{
    if (id != 0)
        TargetModule_set_target_crowd(manager->navigator, id, arg2);
}
