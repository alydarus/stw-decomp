/* TacticalModule_update @ 80136a54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/tactical_module.h"
void TacticalModule_read_notes(TacticalModule *);
void TacticalModule_AfterUpdate_stub(TacticalModule *);

void TacticalModule_update(TacticalModule *m) {
    u8 answer;
    CombatManager *c;

    c = m->base.manager;
    c->ring.pump_mask = 0x040BA23A;
    if (c->ring.posted_types & 0x040BA23A) {
        answer = c->ring.live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        TacticalModule_read_notes(m);
    }
    TacticalModule_AfterUpdate_stub(m);
}
