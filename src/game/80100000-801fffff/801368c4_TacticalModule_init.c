/* TacticalModule_init @ 801368c4  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Start values of a TacticalModule (tactical_module.h), called by its constructor 800e7f14. The battle stats record comes
   from the table D_803a314c by character type (ai_character.h); x6c is kept as a square. */
#include "match/ctx.h"
#include "match/tactical_module.h"
extern AIBattleStats D_803A314C[];

void fn_801368c4(TacticalModule *m) {
    AIBattleStats *stats;

    m->base.control->x114.b0 = 1;
    m->x7c.b5 = 0;
    m->x7d = 0;
    m->x80 = 0;
    m->x64 = 0;
    m->x74 = -1.0f;
    m->x7c.b0 = 0;
    m->x7c.b1 = 1;
    m->x7c.b3 = 0;
    m->x7c.b6 = 0;
    m->x7c.b7 = 0;
    m->x78 = 0;
    m->base.x38 = 0;
    m->x7c.b2 = 1;
    m->x7e = 0;
    m->x68 = -1.0f;
    m->x70 = 1.00000002e+30f;
    m->x54[0] = 0.0f;
    m->x54[1] = 0.0f;
    m->x54[2] = 0.0f;
    stats = &D_803A314C[m->base.host->char_type];
    m->x6c = 1.2f * stats->min_impact_time_diff;
    if (m->x6c < 4.0f) {
        m->x6c = 4.0f;
    }
    m->x6c = m->x6c * m->x6c;
}
