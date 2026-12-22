/* FUN_80131ba8 @ 80131ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/combat_module.h"
void fn_80131c10(CombatModule *);
void fn_801327b0(CombatModule *);

void fn_80131ba8(CombatModule *m) {
    u8 answer;
    CMControl *c;

    c = m->control;
    c->sub_mask = 0x9260CE;
    if (c->pending & 0x9260CE) {
        answer = c->live;
    } else {
        answer = 0;
    }
    if ((s8)answer != 0) {
        fn_801327b0(m);
    }
    fn_80131c10(m);
}
