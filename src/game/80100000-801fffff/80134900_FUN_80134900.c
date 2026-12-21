/* FUN_80134900 @ 80134900  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80134670 constructs the SteeringHelper at CombatManager.steering (+0x108, w6_types.h). GC 80134924 uses this pointer. */
#include "match/ctx.h"

typedef struct SteeringHelper SteeringHelper;
typedef struct CombatManager {
    char p0[0x108];
    SteeringHelper *steering;
} CombatManager;

void fn_80134924(SteeringHelper *);

void fn_80134900(CombatManager *manager) {
    fn_80134924(manager->steering);
}
