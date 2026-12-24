/* ArchiIdleModule_update @ 80133ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
void ArchiIdleModule_read_notes(CombatModule *);

void ArchiIdleModule_update(CombatModule *m) {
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
        ArchiIdleModule_read_notes(m);
    }
    m->priority = 1;
}
