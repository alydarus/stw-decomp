/* MeleeModule_state_flank_a @ 80142d04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/melee_module.h"
typedef struct Melee800e9124 { u8 x0[4]; f32 x4; } Melee800e9124;
Melee800e9124 *AttackTable_get(Character *);

void fn_80142d04(MeleeModule *m) {
    Melee800e9124 *r;
    MeleeRing *ring;

    r = AttackTable_get(m->base.host);
    m->state = 6;
    ((MeleeRing *)m->base.navigator)->xb0 = r->x4;
    ring = (MeleeRing *)m->base.navigator;
    if (ring->xc8 != 3) {
        ring->xc8 = 2U;
    }
}
