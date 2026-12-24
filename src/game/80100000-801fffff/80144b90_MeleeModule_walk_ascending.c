/* MeleeModule_walk_ascending @ 80144b90  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
/* +0x74 if set, else 2 when the point's +0x10 squared is beyond the host health +0x10, else 1 */
typedef struct MeleePoint { u8 x0[0x10]; f32 average_range; } MeleePoint;    /* the attack table, 800e8bf0 */
s32 MeleeModule_walk_ascending(MeleeModule *m, MeleePoint *p) {
    f32 d;
    s32 v;

    v = m->x74;
    if (v != 0) {
        return v;
    }
    d = p->average_range;
    if ((d * d) > m->base.host->health.dist_sq) {
        return 2;
    }
    return 1;
}
