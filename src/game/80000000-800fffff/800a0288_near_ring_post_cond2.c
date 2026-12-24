/* near_ring_post_cond2 @ 800a0288  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a03cc..d8 retains the store through a null slot. */
/* health_generated.h gives owner, counters and reserved2c (float store in 800a1a74). character_generated.h gives combat_mgr. GC 800a0288 posts through the ring at +8 (ringm.h). */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];

/* w6_types.h places the message ring at CombatManager +8. */
struct CombatManager {
    u8 x0;
    char p1[7];
    struct Ring ring;
};

struct Character {
    char p0[0x548];
    struct CombatManager *combat_mgr;
};

struct Health {
    char p0[4];
    struct Character *owner;
    char p8[0x2c - 8];
    f32 reserved2c;
    u8 muller_count_a, muller_count_b, muller_count_c;
};

void fn_800a0288(struct Health *health)
{
    struct CombatManager *m;
    health->muller_count_c = 0;
    health->muller_count_a = 0;
    health->muller_count_b = 0;
    health->reserved2c = 0.0f;
    m = health->owner->combat_mgr;
    if (m != NULL) {
        if (m->x0 != 0) {
            struct Ring *r_ = &m->ring;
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
