/* RangedModule_update @ 8012c6f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* RangedModule update (__dt__12RangedModuleFv at 8012c664) */
typedef struct RangedModule {
    CombatModule base;
} RangedModule;
void fn_8012c770(RangedModule *);
void fn_8012cac8(RangedModule *);

void fn_8012c6f4(RangedModule *m) {
    u8 fire;
    CMControl *c;

    c = m->base.control;
    c->sub_mask = 6;
    if (c->pending & 6) {
        fire = c->live;
    } else {
        fire = 0;
    }
    if ((s8)fire != 0) {
        fn_8012c770(m);
    }
    if (m->base.target == 0) {
        m->base.priority = 0;
        return;
    }
    fn_8012cac8(m);
}
