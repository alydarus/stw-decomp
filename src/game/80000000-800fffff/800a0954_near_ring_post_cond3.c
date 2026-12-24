/* near_ring_post_cond3 @ 800a0954  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0aa8..b0 retains the store through a null slot. */
/* health_generated.h identifies shield_strength and flags42 bit 0x80 (shield broken). character_generated.h gives combat_mgr and flags5d0 bit 0x40 (blocking). */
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
    char p54c[0x5d0 - 0x54c];
    u8 : 1, blocking : 1;
};

struct Health {
    char p0[4];
    struct Character *owner;
    char p8[4];
    s16 shield_strength;
    char pe[0x42 - 0xe];
    u8 shield_broken : 1;
};

void Health_break_shield(struct Health *health, int unused)
{
    struct CombatManager *m;
    s32 one = 1;
    s32 zero = 0;
    health->shield_strength = zero;
    health->shield_broken = one;
    health->owner->blocking = zero;
    m = health->owner->combat_mgr;
    if (m != NULL) {
        if (m->x0 != 0) {
            struct Ring *r_ = &m->ring;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST((char *)m, 0x1000, D_802F54D8 + 0x189, s)
            s->flag = 1;
        }
    }
}
