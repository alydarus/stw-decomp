/* FUN_8013c0dc @ 8013c0dc  EXACT GC/2.7 -O4,s (passthru [(0, 1)]) - worker B */
#include "match/ctx.h"
#include "match/tactical_module.h"
/* request mask 0x040ba23a as in 80136a54 (TacticalModule) */
void fn_80136abc(TacticalModule *);

void fn_8013c0dc(TacticalModule *m) {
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
}
