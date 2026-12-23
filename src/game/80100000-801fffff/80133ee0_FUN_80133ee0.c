/* FUN_80133ee0 @ 80133ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
void fn_80133f44(CombatModule *);

void fn_80133ee0(CombatModule *m) {
    u8 answer;
    CMControl *c;

    c = m->control;
    c->sub_mask = 2;
    if (c->pending & 2) {
        answer = c->live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        fn_80133f44(m);
    }
    m->priority = 1;
}
