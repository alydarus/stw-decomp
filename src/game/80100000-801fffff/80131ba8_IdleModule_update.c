/* IdleModule_update @ 80131ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
void IdleModule_update_state(CombatModule *);
void IdleModule_read_notes(CombatModule *);

void IdleModule_update(CombatModule *m) {
    u8 answer;
    CombatManager *c;

    c = m->manager;
    c->ring.pump_mask = 0x9260CE;
    if (c->ring.posted_types & 0x9260CE) {
        answer = c->ring.live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        IdleModule_read_notes(m);
    }
    IdleModule_update_state(m);
}
