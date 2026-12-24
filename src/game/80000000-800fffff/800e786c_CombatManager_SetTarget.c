/* CombatManager_SetTarget @ 800e786c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager.navigator at +0x104 in w6_types.h. GC 800e7694 passes 0, 0, 1 and 800e787c forwards r4..r6 to 8012aa80 (id and two bytes). */
#include "match/ctx.h"

typedef struct Navigator Navigator;
typedef struct {
    char p0[0x104];
    Navigator *navigator;
} CombatManager;

void fn_8012aa80(Navigator *, u32, u8, u8);

void CombatManager_SetTarget(CombatManager *manager, u32 id, u8 a, u8 b)
{
    fn_8012aa80(manager->navigator, id, a, b);
}
