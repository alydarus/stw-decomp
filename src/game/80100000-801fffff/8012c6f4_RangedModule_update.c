/* RangedModule_update @ 8012c6f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/combat_module.h"
/* RangedModule update (__dt__12RangedModuleFv at 8012c664) */
typedef struct RangedModule {
    CombatModule base;
} RangedModule;
void RangedModule_read_notes(RangedModule *);
void RangedModule_UpdateFire(RangedModule *);

void RangedModule_update(RangedModule *m) {
    u8 fire;
    CombatManager *c;

    c = m->base.manager;
    c->ring.pump_mask = 6;
    if (c->ring.posted_types & 6) {
        fire = c->ring.live;
    } else {
        fire = 0;
    }
    if ((s8)fire != 0) {
        RangedModule_read_notes(m);
    }
    if (m->base.target == 0) {
        m->base.priority = 0;
        return;
    }
    RangedModule_UpdateFire(m);
}
