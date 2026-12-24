/* MeleeModule_state_counterstrike @ 80142ae0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review and fixes: GPT-6.3 Astra) */
/* Melee counterstrike check. GC 80143d48 and 80143dd0 read module fields through the first argument
 * of MeleeModule_choose_state, including the state at +0x44. GC 80142b78 writes 9 to the separate byte +0x8c.
 * BattleStats +0x5d/+0x5e follow battlestats_generated.h and GC 8016f020/8016f064. See 8012fac0 for +0x340.
 * The const getter is inferred as in 8012e348 (8012e3c4..8012e3d4). The signed limit is required by
 * GC 80142b14..80142b28 and Xbox 0xb0a23..0xb0a2c, which compare the two bytes as signed.
 * GC 80142b04 and 80142b38 read +0x24c separately, as in 8012fac0. Xbox 0xb0a0f..0xb0a18 isolates the bit.
 * Xbox 0xb0a34 sets all three bits together. GC 801300fc..80130128 sets the same group. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

namespace {


/* functions of this file on the shared BattleStats */
struct BattleStatsFns : BattleStats {
    u8 get_counterstrike_hit_count() const { return counterstrike_hit_count; }
};


/* functions of this file on the shared ActivityData */
struct Flags24c : ActivityData {
    bool has_08() const { return flags.half.f4; }
    void set_48_10()
    {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
};


struct Melee {
    char pad0[0x2c];
    Character *owner;
    char pad30[0x44 - 0x30];
    int state;
    char pad48[0x4c - 0x48];
    f32 f4c;
    char pad50[0x64 - 0x50];
    Bits8 f64;
    char pad65[0x8c - 0x65];
    u8 byte8c;
};

} // namespace

extern "C" void MeleeModule_choose_state(Melee *m);

extern "C" int MeleeModule_state_counterstrike(Melee *m)
{
    if (m->owner->state30c.b0 && ((const Flags24c &)m->owner->activity.data).has_08()) {
        const s8 limit = ((const BattleStatsFns *)m->owner->health.stats)->get_counterstrike_hit_count();
        if (m->owner->health.muller_count_a > limit
            && m->owner->health.stats->counterstrike_action == 4) {
            ((Flags24c &)m->owner->activity.data).set_48_10();
            m->f64.b5 = 1;
            m->f4c = 0.0f;
            m->byte8c = 9;
            MeleeModule_choose_state(m);
            return 1;
        }
        return 0;
    }
    MeleeModule_choose_state(m);
    return m->state != 10 ? 1 : 0;
}
