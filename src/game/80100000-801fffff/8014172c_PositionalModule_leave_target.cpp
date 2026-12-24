/* PositionalModule_leave_target @ 8014172c  EXACT GC/2.7 - gama20000 (AI-generated: GPT-6.2 Astra and Claude Opus 5.5; review and fixes: GPT-6.3 Astra) */
/* With a target (+0x3c), melee flag 1 triggers PositionalModule_hand_over_melee_slot(w, 1, 0) and removal of self (+0x2c)
   from the target list (Health+0x48, count +0x118). Any target triggers the timer update at +0x5c.
   With or without a target, clear +0x48 bit 0x02 (801417d4), +0x50 and +0x51, request flag 0 and clear +0x58.
   Evidence:
   - Xbox pair ends at 0xc53dc..0xc5436: the same clears, the manager flag change inlined (+0x11c test, cancel 0x6eb60
     and post 0x6ebc0 of type 0x2000 on manager+8) and the +0x58 store last. The manager method is shared with
     801413c0 and 8013ee14 (include/game/combat_note_ring.h, Xbox 0xc4e50).
   - GC forms manager+8 for the cancel (80141800) and again for the post (8014185c); the posted-types test reads
     +0xd0 from the manager (80141858).
   - the list at Health+0x48 is an Arr<Character *, 6>: base + index with +0x48 kept as displacement (80141784/88).
   - Rng_float takes the generator at r13-0x6630 and returns f1 (801417b4..c4). 8020610c forwards r3 to 8007c188,
     which reads and updates one 32-bit word (8007c198/b4) and produces f1 at 8007c1d0.
   - Character +0x310 is Health (character_generated.h). 80141748 skips only the target-dependent part.
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when the ring is full the post returns
   a null slot after the diagnostic 8007bad8 and the returning stub 8007bb7c, and the payload byte and flag are still
   stored through it (DOL 8014196c and 80141970). Xbox 0xc542e..0xc5431 store through the post's result with no test.
   Ring details in include/game/combat_note_ring.h. No null guard is added. */
#include "match/ctx.h"
#include "include/game/combat_note_ring.h"

namespace {

template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};

struct HealthView {
    char p0[0x48];
    Arr<Character *, 6> entries;
    char p60[0x118 - 0x60];
    u8 count;

    void remove(Character *who)
    {
        for (int i = 0; i < 6; i++) {
            if (who == entries[i]) {
                entries[i] = 0;
                if (count)
                    count--;
            }
        }
    }
};

struct Character {
    char p0[0x310];
    HealthView health;
};

struct PositionalModule {
    char p0[0x28];
    CombatManager *mgr;
    Character *self;
    char p30[0xc];
    Character *foe;
    char p40[8];
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p49[7];
    u8 sent_flanking, flanking;    /* 80140b84 */
    char p52[6];
    f32 think_timer, flank_timer;    /* combat_module.h */
};

} // namespace

extern "C" void PositionalModule_hand_over_melee_slot(PositionalModule *, int, int);
extern "C" int sda_m6630;
extern "C" f32 Rng_float(int *);

extern "C" void PositionalModule_leave_target(PositionalModule *w)
{
    if (w->foe) {
        if (w->mgr->melee_flag == 1) {
            PositionalModule_hand_over_melee_slot(w, 1, 0);
            w->foe->health.remove(w->self);
        }
        w->flank_timer = 3.0f * Rng_float(&sda_m6630) + 2.0f;
    }
    w->b02 = 0;
    w->sent_flanking = 0;
    w->flanking = 0;
    w->mgr->set_melee_flag(0, 0);
    w->think_timer = 0.0f;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(HealthView, AT(HealthView, entries, Shared_Health, melee) && AT(HealthView, count, Shared_Health, token_count));
SAME_LAYOUT(Character, AT(Character, health, Shared_Character, health));
