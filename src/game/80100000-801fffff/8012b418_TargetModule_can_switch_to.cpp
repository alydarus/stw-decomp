/* TargetModule_can_switch_to @ 8012b418  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Target filter excluding the current target (GC 8012b464..70, Xbox pair 0xc65b0).
   The dead() predicate follows 8012b0ac. GC 8012b444 and 8012b450 read +0x233 separately without a store.
   The 0x40 dead bit is documented in character_generated.h. The second test uses 0x80.
   Character, Health and BattleStats follow the generated headers. TargetModule is manager +0x104 in w6_types.h.
   See 80126404 for the target and count and 8012b0ac for the list, mode and flag tests. The local view
   extends through +0x128 read by 800a026c. GC 8012b2e0 and 8012b4fc sign-extend the +0x74 stats byte.
   Xbox 0xc65b0 calls engaged (0x27860), enough_attackers (0xc5df0), ready (0x675b0) and listed (0xc61e0). */
/* AllianceGroup is inferred for the row parameter only. GC 800ab230 switches on group bytes.
   GC 802362b0..d8 passes it the results of 800ab310. GC 801d3354..58 stores a word, and 801d34fc..51c
   uses its low byte for the same row lookup against Character +0x232. Xbox 0x9adb0 names groups from
   0x2c5590 for 0x10eb5d..73 (GC format 802ef14f). No original C++ declaration is known.
   GC 800ab148..208 sets symmetric bits for relation 3 over 22 rows. The hostile interpretation follows
   the target tests and the default relation of groups 2 and 4 (8031bd80, 8031bd28).
   GC 8003fdbc..dc initializes +0x232 to 22 (GROUP_COUNT), outside the 22 mask rows. No guard is added.
   Original unchecked shift and row access at GC 8012b490, 8012b498 / Xbox 0xc65ef, 0xc65f8. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/gc_types.h"

extern "C" {
extern u32 D_8038ca98[];
f32 Tactics_GetFarthestDistSq(void *health);
}

namespace {
enum AllianceGroup {
    GROUP_00, GROUP_01, GROUP_02, GROUP_03, GROUP_04, GROUP_05, GROUP_06, GROUP_07,
    GROUP_08, GROUP_09, GROUP_10, GROUP_11, GROUP_12, GROUP_13, GROUP_14, GROUP_15,
    GROUP_16, GROUP_17, GROUP_18, GROUP_19, GROUP_20, GROUP_21, GROUP_COUNT
};


/* functions of this file on the shared Health */
struct HealthFns : Health {
    bool enough_attackers(s8 extra) const { return extra + attacker_num_sum >= stats->ideal_min_attackers * 2; }
    bool ready() const { return flags42.b1 && flags42.b2; }
};

/* functions of this file on the shared Character */
struct CharacterFns : Character {
    bool dead() const { return flags233.b1; }
    bool engaged() const { return ((void *const)ladder) != 0 && !flags56c.b2; }
};

} // namespace

struct TargetModule {
    char p0[0x24];
    Character *owner;
    char p28[4];
    Character *target;
    char p30[0x90 - 0x30];
    Character **list;
    u32 count;
    char p98[0xa4 - 0x98];
    int mode;

    bool listed(const Character *c) const
    {
        for (u32 i = 0; i < count; i++) {
            if (c == list[i])
                return true;
        }
        return false;
    }
};


static inline u32 hostile_groups(AllianceGroup g) { return D_8038ca98[(u8)g]; }

extern "C" bool TargetModule_can_switch_to(TargetModule *nav, Character *c)
{
    if (c == 0 || ((const CharacterFns *)c)->dead() || c->flags233.b0)
        return false;
    if (c == nav->target)
        return false;
    Character *self = nav->owner;
    if (!((1u << c->alliance_group) & hostile_groups((AllianceGroup)self->alliance_group)))
        return false;
    if (c->char_type != 0 && ((const CharacterFns *)c)->engaged())
        return false;
    if (((const HealthFns &)c->health).enough_attackers(self->health.stats->effective_attacker_num)) {
        f32 dx, dz;
        dz = self->pos.z - c->pos.z;
        dx = self->pos.x - c->pos.x;
        if (Tactics_GetFarthestDistSq(&c->health) <= dx * dx + dz * dz)
            return false;
    }
    if (!((const HealthFns &)c->health).ready())
        return false;
    if (c->flags23a.b3)
        return false;
    if (nav->mode == 6 && !nav->listed(c))
        return false;
    return true;
}
