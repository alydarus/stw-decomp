/* near_ring_post_cond3 @ 800a0954  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0aa8..b0 retains the store through a null slot. */
/* health_generated.h identifies shield_strength and flags42 bit 0x80 (shield broken). character_generated.h gives combat_mgr and flags5d0 bit 0x40 (blocking). */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
extern char D_802F54D8[];

/* w6_types.h places the message ring at CombatManager +8. */


void Health_break_shield(struct Health *health, int unused)
{
    struct CombatManager *m;
    s32 one = 1;
    s32 zero = 0;
    health->shield_strength = zero;
    health->flags42.b0 = one;
    health->owner->flags5d0.b1 = zero;
    m = health->owner->combat_mgr;
    if (m != NULL) {
        if (m->active != 0) {
            struct Ring *r_ = &(*(struct Ring *)&m->ring);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST((char *)m, 0x1000, D_802F54D8 + 0x189, s)
            s->flag = 1;
        }
    }
}
