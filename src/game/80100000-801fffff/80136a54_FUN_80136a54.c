/* FUN_80136a54 @ 80136a54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/tactical_module.h"
void fn_80136abc(TacticalModule *);
void fn_80137370(TacticalModule *);

void fn_80136a54(TacticalModule *m) {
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
        fn_80136abc(m);
    }
    fn_80137370(m);
}
