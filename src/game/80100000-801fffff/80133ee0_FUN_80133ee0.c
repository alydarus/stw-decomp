/* FUN_80133ee0 @ 80133ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
void fn_80133f44(CombatModule *);

void fn_80133ee0(CombatModule *m) {
    u8 answer;
    CombatManager *c;

    c = m->manager;
    c->ring.pump_mask = 2;
    if (c->ring.posted_types & 2) {
        answer = c->ring.live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        fn_80133f44(m);
    }
    m->priority = 1;
}
