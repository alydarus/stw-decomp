/* fn_8012b22c @ 8012b22c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review edits by Codex GPT-6.3 Astra) */
/* Target filter with optional count and readiness checks. A negative squared distance requests an XZ measurement.
   The GC signature follows signatures_801.csv and the argument order in 801283a0, 80128ea0 and 80129394.
   GC 8012b268..70 uses f1 and r6 independently. Xbox 0xc64b0 puts the float between the flags
   (0xc6506, 0xc6534, 0xc6565). Xbox 0xc6546..4d calls vector subtraction and magXZ2 (0x1ad760, 0x1ad550).
   GC 8012b328..38 stores xyz. As in 801283a0, the fourth lane is unused.
   Character, Health and BattleStats follow the generated headers. Navigator is manager +0x104 in w6_types.h.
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
   Original unchecked shift and row access at GC 8012b264, 8012b274 / Xbox 0xc64ce, 0xc64d8. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/battlestats_generated.h"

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

struct Flags8 {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 magXZ2() const { return x * x + z * z; }
};

struct At310 {
    BattleStats *stats;
    char p4[0x42 - 4];
    Flags8 flags42;
    char p43[0x124 - 0x43];
    u32 x124;
    void *x128;

    bool enough_attackers(s8 extra) const { return extra + x124 >= stats->ideal_min_attackers * 2; }
    bool ready() const { return flags42.b40 && flags42.b20; }
};

struct CharacterView {
    char p0[0x14];
    V4 pos;
    char p24[0xc4 - 0x24];
    int char_type;
    char pc8[0x232 - 0xc8];
    u8 alliance_group;
    Flags8 flags233;
    char p234[0x23a - 0x234];
    Flags8 flags23a;
    char p23b[0x310 - 0x23b];
    At310 health;
    char p43c[0x564 - 0x43c];
    void *x564;
    char p568[4];
    Flags8 x56c;

    bool engaged() const { return x564 != 0 && !x56c.b20; }
};

struct Navigator {
    char p0[0x24];
    CharacterView *owner;
    char p28[4];
    CharacterView *target;
    char p30[0x90 - 0x30];
    CharacterView **list;
    u32 count;
    char p98[0xa4 - 0x98];
    int mode;

    bool listed(const CharacterView *c) const
    {
        for (u32 i = 0; i < count; i++) {
            if (c == list[i])
                return true;
        }
        return false;
    }
};

} // namespace

static inline u32 hostile_groups(AllianceGroup g) { return D_8038ca98[(u8)g]; }

extern "C" bool fn_8012b22c(Navigator *nav, CharacterView *c, bool check_count, bool check_ready, f32 dist2)
{
    CharacterView *self = nav->owner;
    if (!((1u << c->alliance_group) & hostile_groups((AllianceGroup)self->alliance_group)))
        return false;
    if (c->char_type != 0 && c->engaged())
        return false;
    if (check_count && c->health.enough_attackers(self->health.stats->effective_attacker_num)) {
        if (dist2 < 0.0f)
            dist2 = (self->pos - c->pos).magXZ2();
        if (Tactics_GetFarthestDistSq(&c->health) <= dist2)
            return false;
    }
    if (check_ready && !c->health.ready())
        return false;
    if (c->flags23a.b10)
        return false;
    if (nav->mode == 6 && !nav->listed(c))
        return false;
    return true;
}
