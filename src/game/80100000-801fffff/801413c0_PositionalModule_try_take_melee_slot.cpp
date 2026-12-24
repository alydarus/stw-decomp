/* PositionalModule_try_take_melee_slot @ 801413c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra) */
/* The module holds the manager (+0x28), self (+0x2c) and target (+0x3c).
   With a target and either self slot 1 or script_override 1, set ready if the count at Health+0x118 is below
   the signed threshold at +0x43. Otherwise scan, if enabled, for the highest positive time_in_flag among
   the active entries in eight links whose owners have managers and battle priority no higher than self.
   When ready, notify the selected manager if any, request melee flag 1 and enlist self in the target list.
   Evidence and grey choices:
   - Tactics_IsInFirstPlace returns 0/1 from self+0x445 (800a1884..94), tested as a byte at 80141400.
     80141518..24 passes the target pointer in r4 and zero in r5. 800e76a0 tests the low byte of r5.
   - +0x310 is Health (character_generated.h). BattleStats +0x6e is battle_priority, used as signed
     (battlestats_generated.h, 801414a8..b8).
   - the melee-flag change is the manager method of include/game/combat_note_ring.h (Xbox 0xc4e50; the Xbox pair of
     this function inlines it at 0xc532e..0xc5368, cancel 0x6eb60 then post 0x6ebc0 on manager+8). GC forms
     manager+8 separately for the cancel (8014154c) and for the post (801415a4) while the posted-types test reads
     +0xd0 from the manager (801415a0).
   - the link's owner is read through a free inline over a const character (DOL 80141478..7c: index plus 0x374
     folded before an indexed load, while the flag test at 8014146c..70 reads +0x387 off the indexed link), as in
     the published 800c6bd0;
   - the list at Health+0x48 is an Arr<void *, 6> (DOL 801416d8..dc and 801416f8 add the index to the health base and keep +0x48
     as the displacement).
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when the ring is full the post returns
   a null slot after the diagnostic 8007bad8 and the returning stub 8007bb7c, and the payload byte and flag are still
   stored through it (DOL 801416a8..b8). Xbox 0xc5365..0xc5368 store through the post's result with no test.
   No null guard is added. */
#include "match/ctx.h"
#include "include/game/combat_note_ring.h"

namespace {

template <class T, int N> struct Arr {
    T e[N];
    T &operator[](u32 i) { return e[i]; }
};

struct Stats {
    char p0[0x6e];
    s8 battle_priority;
};

struct Link {
    Fighter *who;
    char p4[0xf];
    u8 on : 1;
};

struct HealthView {
    Stats *stats;
    char p4[0x43 - 4];
    s8 melee_limit;
    char p44[4];
    Arr<void *, 6> entries;
    char p60[4];
    Link link[8];
    char p104[0x118 - 0x104];
    u8 count;

    void enlist(void *who)
    {
        u8 placed = 0;
        for (int i = 0; i < 6; i++) {
            if (entries[i] == who)
                return;
            if (!placed && entries[i] == 0) {
                entries[i] = who;
                placed = 1;
                count++;
            }
        }
    }
};

struct Fighter {
    char p0[0x310];
    HealthView health;
    char p42c[0x548 - 0x42c];
    CombatManager *mgr;

    Fighter *partner(s8 i);
};

static inline Fighter *peer(const Fighter *f, s8 i) { return f->health.link[i].who; }
inline Fighter *Fighter::partner(s8 i)
{
    Link *l = health.link;
    return l[i].on ? peer(this, i) : 0;
}

struct PositionalModule {
    char p0[0x28];
    CombatManager *mgr;
    Fighter *self;
    char p30[0xc];
    Fighter *foe;
    char p40[8];
    u8 ready : 1;
    u8 scan : 1;
};

} // namespace

extern "C" u8 Tactics_IsInFirstPlace(HealthView *g, Fighter *f);
extern "C" void CombatManager_LeaveMelee(CombatManager *m, Fighter *f, u8 n);

extern "C" void PositionalModule_try_take_melee_slot(PositionalModule *w)
{
    Fighter *pick = 0;
    w->ready = 0;
    if (w->foe && (Tactics_IsInFirstPlace(&w->foe->health, w->self) || w->mgr->script_override == 1)) {
        Fighter *f = w->foe;
        if (f->health.count < f->health.melee_limit) {
            w->ready = 1;
        } else if (w->scan) {
            CombatManager *mb;
            f32 v;
            f32 top = 0.0f;
            for (s8 i = 0; i < 8; i++) {
                Fighter *m = w->foe->partner(i);
                if (m && (mb = m->mgr) != 0 && m->health.stats->battle_priority <= w->self->health.stats->battle_priority) {
                    v = mb->time_in_flag;
                    if (top < v) {
                        w->ready = 1;
                        top = v;
                        pick = m;
                    }
                }
            }
        }
        w->scan = 0;
    }
    if (!w->ready)
        return;
    if (pick)
        CombatManager_LeaveMelee(pick->mgr, w->foe, 0);
    w->mgr->set_melee_flag(1, 0);
    w->foe->health.enlist(w->self);
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, battle_priority, Shared_BattleStats, battle_priority));
SAME_LAYOUT(Link, AT(Link, who, Shared_AttackGroup, leader) && AFTER(Link, p4, Shared_AttackGroup, flags) && sizeof(Link) == sizeof(Shared_AttackGroup));
SAME_LAYOUT(HealthView, AT(HealthView, stats, Shared_Health, stats) && AT(HealthView, melee_limit, Shared_Health, melee_limit) && AT(HealthView, entries, Shared_Health, melee) &&
    AT(HealthView, link, Shared_Health, groups) && AT(HealthView, count, Shared_Health, token_count));
SAME_LAYOUT(Fighter, AT(Fighter, health, Shared_Character, health) && AT(Fighter, mgr, Shared_Character, combat_mgr));
