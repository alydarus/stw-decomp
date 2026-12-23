/* MeleeModule_state_ring @ 80142bbc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/melee_module.h"
typedef struct Melee800e9124 { u8 x0[4]; f32 x4; } Melee800e9124;
Melee800e9124 *AttackTable_get(AIChar *);

void fn_80142bbc(MeleeModule *m) {
    Melee800e9124 *r;
    MeleeRing *ring;

    r = AttackTable_get(m->base.host);
    m->state = 4;
    ((MeleeRing *)m->base.x30)->xb0 = r->x4;
    ring = m->base.x30;
    if (ring->xc8 != 3) {
        ring->xc8 = 2U;
    }
}
