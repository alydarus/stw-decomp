/* TacticalModule_vm3 @ 801369f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/tactical_module.h"
void fn_80137688(TacticalModule *);

void fn_801369f4(TacticalModule *m) {
    AIChar *host;

    fn_80137688(m);
    if (m->base.control->battle_mode_a == 1) {
        host = m->base.host;
        m->x54[0] = host->pos_x;
        m->x54[1] = host->pos_y;
        m->x54[2] = host->pos_z;
        m->x54[3] = host->pos_w;
    }
}
