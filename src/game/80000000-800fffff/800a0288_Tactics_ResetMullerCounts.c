/* near_ring_post_cond2 @ 800a0288  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Name: clears all three counts and the time as Tactics_ClearMullerCounts does and posts note type 0x1d to the character. */
/* Full ring: if 8007bb7c returns, GC 800a03cc..d8 retains the store through a null slot. */
/* health_generated.h gives owner, counters and reserved2c (float store in 800a1a74). character_generated.h gives combat_mgr. GC 800a0288 posts through the ring at +8 (ringm.h). */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
extern char D_802F54D8[];

/* w6_types.h places the message ring at CombatManager +8. */


void Tactics_ResetMullerCounts(struct Health *health)
{
    struct CombatManager *m;
    health->muller_count_c = 0;
    health->muller_count_a = 0;
    health->muller_count_b = 0;
    health->muller_time_left = 0.0f;
    m = health->owner->combat_mgr;
    if (m != NULL) {
        if (m->active != 0) {
            struct Ring *r_ = &(*(struct Ring *)&m->ring);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST((char *)m, 0x800, D_802F54D8 + 0x189, s)
            *(s32 *)s = 0x1D;
            *((u8 *)s + 4) = 1;
            s->flag = 1;
        }
    }
}
