/* PositionalModule_choose_state @ 8013ee14  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* AI module state selection (module: combat manager +0x28, own character +0x2c, target +0x3c, state +0x44):
   no target = 0; with +0x4c set, state 6 (calling ring_cancel_post_2000_b first when entering 6 with bit 0x02 of +0x48 set) and
   PositionalModule_hand_over_melee_slot(p, 1, 2) unless the manager's melee flag is 2; when bit 0x40 of the character's +0x310 -> +0x78 is
   set, melee flag 1 and state 2; else 3 (bit 0x02 of +0x48), 5 (melee flag 1) or 4.
   Evidence:
   - Xbox pair 0xc5480: the same tests in the same order; the melee-flag change is the manager method 0xc4e50, called
     with (1, 0) at 0xc54e8..0xc54ec and inlined here (include/game/combat_note_ring.h, shared with 801413c0 and
     8014172c).
   - the DOL tests +0x11c in the caller (8013eeac) and again inside the inlined method (8013eeb8): the caller reads it
     through the const accessor flag(), the method through the field.
   - ring_cancel_post_2000_b at 8013f0a4 has one pointer parameter; it reads +0x48
     and +0x28 of this same object (8013f0b0, 8013f0d4).
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when the ring is full the post returns
   a null slot after the diagnostic 8007bad8 and the returning stub 8007bb7c, and the payload byte and flag are still
   stored through it (DOL 8013f034..44). Xbox 0xc4e89..0xc4e8f (the method) store through the post's
   result with no test. No guard is added. */
#include "match/ctx.h"
#include "include/game/combat_note_ring.h"

namespace {

struct Bits { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
struct Y { u8 pad0[0x78]; Bits flags_78; };
struct X { u8 pad0[0x310]; Y *stats; };

struct P {
    u8 pad0[0x28];
    CombatManager *mgr;
    X *host;
    u8 pad30[0x3c - 0x30];
    void *target;
    u8 pad40[4];
    s32 state;
    Bits flags48;
    u8 pad49[3];
    s32 order;
};

} // namespace

extern "C" void ring_cancel_post_2000_b(P *p);
extern "C" void PositionalModule_hand_over_melee_slot(P *p, int a, int b);

extern "C" void PositionalModule_choose_state(P *p)
{
    if (p->target == 0) {
        p->state = 0;
    } else if (p->order != 0) {
        if (p->state != 6) {
            if (p->flags48.m02)
                ring_cancel_post_2000_b(p);
            p->state = 6;
        }
        if (p->mgr->flag() != 2)
            PositionalModule_hand_over_melee_slot(p, 1, 2);
    } else if (p->host->stats->flags_78.m40) {
        if (p->mgr->flag() != 1)
            p->mgr->set_melee_flag(1, 0);
        p->state = 2;
    } else if (p->flags48.m02) {
        p->state = 3;
    } else if (p->mgr->flag() == 1) {
        p->state = 5;
    } else {
        p->state = 4;
    }
}
