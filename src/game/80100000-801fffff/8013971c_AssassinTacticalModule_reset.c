/* AssassinTacticalModule_reset @ 8013971c  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/tactical_module.h"
/* same body as 801373f4 (TacticalModule) */
void AssassinTacticalModule_reset(TacticalModule *m) {
    m->base.host->nearness_unread = -6.0f;
    m->flags7c.b3 = 0;
    m->flags7c.b6 = 0;
    m->flags7c.b0 = 0;
    m->flags7c.b1 = 1;
    m->flags7c.b2 = 1;
    m->base.priority = 0;
    m->move_timer = -1.0f;
    m->base.target = 0;
    m->max_dist = 1e+30f;
}
