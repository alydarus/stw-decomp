/* fn_8012fac0 @ 8012fac0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Block-module decision step. Reset on target bit 0x08 at +0x235 (8012fae8..ec), or on manager mode 4.
   Otherwise +0x5e selects the action (5 uses thresholds 0.4 and 0.8, +0x341 >= +0x61 forces 2).
   Mode 5 returns before dispatch. Action 0 resets and recomputes. Action 3 posts 0x40000, then falls
   through to 1. Actions 2 and 4 test the manager owner and self (801300a8..f8) before setting +0x235 bit 0x08.
   Evidence:
   - BattleStats names from battlestats_generated.h. Signed byte uses at 8012fb90, 8012fc00 and 8012fdd0.
     Health at +0x310 (character_generated.h) has counters at +0x30/31, mode at +0x3c and
     an unidentified byte at +0x34 (character +0x344).
   - Rng_float takes the seed address and returns f1 (8012fc1c..28, 8020610c, 8007c198/b4/d0).
     BlockModule_recompute reads +0x2c(r3) at 8012dc3c. AttackTable_get returns a pointer (80130150..5c).
     801301a0..a4 passes 3 in r4 to 8012a804. 8012fb2c/6c both store to +0x64.
   - Xbox 0xb399e and 0xb3b64 jump to the same reset at 0xb30a0. 0xb3af0 jumps to 0xb3850.
   - the arena is the combat manager (include/game/combat_note_ring.h): owner +0xfc, battle_mode_b +0x138, ring +8;
     the post reads the posted types at +0xd0 (8012ff10) and walks the ring from manager+8 (8012ff14).
   - the diagnostic text is this unit's string-pool copy, D_802faf88 + 0x172 (80130004..0c).
   - grey area: the +0x24c bit 0x08 test is a const predicate. The DOL loads +0x24c for the test (801300e4) and
     again for the following bit writes (801300fc) with no store between. The Xbox pair reads this one bit through
     a byte load, shift by 4 and test of bit 0 (0xb3b0d..0xb3b16), unlike its direct `test` of the other bits, the
     shape of an accessor. With a plain pointer the two
     loads merge (512 words).
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when the ring is full the post calls
   the diagnostic 8007bad8 and the returning stub 8007bb7c and gives back a null slot; the three payload stores still
   go through it (DOL 8013001c..30: li r6,0 then stb to 0, 4 and 9 of r6). Xbox: the ring post 0x6ebc0 returns 0
   when full (0x6ec0d..1a) and 0xb3aa9..b3aae store through the result without a test. No guard is added. */
#include "match/ctx.h"
extern char D_802faf88[];
#define NOTE_RING_TEXT (D_802faf88 + 0x172)
#include "include/game/combat_note_ring.h"

namespace {

typedef struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; } Bits;

typedef struct Style {
    char pad0[0x5e];
    u8 counterstrike_action;
    char pad5f;
    s8 block_skill;
    s8 totally_mullered_block_count;
    s8 block_up_time;
    char pad63[0x79 - 0x63];
    Bits f79;
    Bits f7a;
} Style;

typedef struct Fighter {
    char pad0[0x234];
    Bits f234;
    Bits f235;
    char pad236[0x24c - 0x236];
    Bits flags24c;
    Bits flags24d;
    char pad24e[0x30c - 0x24e];
    Bits f30c;
    char pad30d[0x310 - 0x30d];
    Style *style;
    char pad314[0x33c - 0x314];
    f32 x33c;
    s8 muller_count_a;
    s8 muller_count_b;
    char pad342[0x344 - 0x342];
    u8 counterstrike_hits;
    char pad345[0x34c - 0x345];
    int mode;
} Fighter;


typedef struct Swing {
    char pad0[0x3c];
    u16 bits;
    char pad3e[0x6c - 0x3e];
    f32 counterstrike_range;
    char pad70[0x94 - 0x70];
    f32 counterstrike_impact_time;
} Swing;

typedef struct Mover {
    char pad0[0x24];
    void *table;
    char pad28[0x2c - 0x28];
    Fighter *target;
    char pad30[0x3c - 0x30];
    Bits f3c;
    char pad3d[0x74 - 0x3d];
    Bits f74;
    char pad75[0xac - 0x75];
    int attack;
    f32 attack_impact_time;
    f32 attack_range_sq;
    char padb8[0xc8 - 0xb8];
    u8 aim_mode;
} Mover;

typedef struct BlockModule {
    char pad0[0x28];
    CombatManager *arena;
    Fighter *self;
    Mover *mover;
    char pad34[0x44 - 0x34];
    Fighter *foe;
    char pad48[0x4c - 0x48];
    f32 block_time_left;
    f32 delay;
    f32 next_bash_time;
    f32 shield_time;
    char pad5c[0x60 - 0x5c];
    f32 until;
    f32 last_guard_time;
    char pad68[0x70 - 0x68];
    int next;
    Bits f74;
    Bits f75;
} BlockModule;

} // namespace

extern "C" f32 D_80360434[3];
extern "C" int sda_m6630;
extern "C" f32 Rng_float(int *seed);
extern "C" void Stop__11BlockModuleFv(BlockModule *b);
extern "C" void fn_8012f824(BlockModule *b);
extern "C" Swing *AttackTable_get(void *table);
extern "C" void fn_8012a564(Mover *m, u32 ev, u8 on);
extern "C" void fn_8012a804(Mover *m, int ev, Fighter *f);

static inline void stand_down(BlockModule *b)
{
    s8 skill;
    f32 base;
    b->f74.b10 = 0;
    b->until = -1.0f;
    b->f74.b04 = 0;
    b->f74.b80 = 0;
    b->last_guard_time = -1.0f;
    b->f75.b40 = 0;
    b->shield_time = 0.0f;
    b->block_time_left = 0.0f;
    b->f75.b20 = 0;
    b->f75.b80 = 0;
    b->f75.b10 = 0;
    b->next = 0xb;
    b->last_guard_time = -1.0f;
    if (b->self->mode == 5)
        skill = 5;
    else
        skill = b->self->style->block_skill;
    if (skill >= 0x50) {
        base = D_80360434[0];
        b->delay = 0.15f + (0.25f * Rng_float(&sda_m6630) + base);
    } else {
        base = D_80360434[0];
        b->delay = 0.5f + (0.5f * Rng_float(&sda_m6630) + base);
    }
}

static inline u8 style_flag(Style *s)
{
    u8 on = 0;
    if (s->f79.b01 || s->f7a.b80)
        on = 1;
    return on;
}

static inline int has_24c_08(const Fighter *f)
{
    return f->flags24c.b08;
}

extern "C" void fn_8012fac0(BlockModule *b)
{
    Fighter *self;
    Style *style;
    u8 pick;
    CombatManager *arena;

    if (b->foe != 0 && b->foe->f235.b08) {
        stand_down(b);
        return;
    }
    self = b->self;
    style = self->style;
    pick = style->counterstrike_action;
    if (self->muller_count_b >= style->totally_mullered_block_count) {
        pick = 2;
    } else if (pick == 5) {
        f32 roll = Rng_float(&sda_m6630);
        if (roll < 0.4f)
            pick = 1;
        else if (roll < 0.8f)
            pick = 2;
        else
            pick = 3;
    }
    arena = b->arena;
    if (arena->battle_mode_b == 4) {
        stand_down(b);
        return;
    }
    if (arena->battle_mode_b == 5)
        return;
    switch (pick) {
    case 0: {
        f32 base;
        s8 block_up_time;
        b->self->counterstrike_hits = 0;
        self = b->self;
        self->muller_count_a = 0;
        self->muller_count_b = 0;
        self->x33c = 0.0f;
        b->block_time_left = 0.0f;
        block_up_time = b->self->style->block_up_time;
        base = D_80360434[0];
        {
            f32 roll = Rng_float(&sda_m6630);
            b->delay = (0.5f * roll) * (f32)block_up_time + (0.5f * (f32)block_up_time + base);
        }
        stand_down(b);
        Stop__11BlockModuleFv(b);
        break;
    }
    case 3: {
        Note *n = arena->send(0x40000);
        n->b0 = 0;
        n->b4 = 0;
        n->flag = 1;
    }
    case 1:
        b->f74.b01 = style_flag(b->self->style);
        b->f75.b40 = style_flag(b->self->style);
        fn_8012f824(b);
        break;
    case 2:
    case 4: {
        u8 engaged = 1;
        Fighter *owner = arena->owner;
        if (!owner->flags24c.b20 && !owner->flags24c.b40)
            engaged = 0;
        if (!engaged && !b->self->f30c.b80)
            break;
        self = b->self;
        if (!has_24c_08(self))
            break;
        if (self->f234.b40)
            break;
        self->flags24c.b40 = 1;
        self->flags24c.b08 = 1;
        self->flags24d.b10 = 1;
        b->self->counterstrike_hits = 0;
        b->self->f235.b08 = 1;
        {
            Mover *m = b->mover;
            Swing *sw;
            m->attack = 0x3a;
            sw = AttackTable_get(m->table);
            {
                f32 sp = sw->counterstrike_impact_time;
                m->attack_range_sq = sw->counterstrike_range * sw->counterstrike_range;
                m->attack_impact_time = sp;
            }
            m->f3c.b10 = 1;
            m->aim_mode = 1;
            m->f74.b01 = sw->bits >> 5 & 1;
        }
        if (b->foe != b->mover->target)
            fn_8012a804(b->mover, 3, b->foe);
        else
            fn_8012a564(b->mover, 3, 1);
        stand_down(b);
        break;
    }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Style, AT(Style, counterstrike_action, Shared_BattleStats, counterstrike_action) && AT(Style, pad5f, Shared_BattleStats, taunt_interval) && AT(Style, block_skill, Shared_BattleStats, block_skill) &&
    AT(Style, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count) && AT(Style, block_up_time, Shared_BattleStats, block_up_time) && AT(Style, f79, Shared_BattleStats, flags79) &&
    AT(Style, f7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(Fighter, AT(Fighter, f234, Shared_Character, flags234) && AT(Fighter, f235, Shared_Character, flags235) && AT(Fighter, flags24c, Shared_Character, activity) &&
    AT(Fighter, flags24d, Shared_Character, activity.data.flags.byte.lo) && AT(Fighter, f30c, Shared_Character, state30c) && AT(Fighter, style, Shared_Character, health.stats) &&
    AT(Fighter, x33c, Shared_Character, health.muller_time_left) && AT(Fighter, muller_count_a, Shared_Character, health.muller_count_a) && AT(Fighter, muller_count_b, Shared_Character, health.muller_count_b) &&
    AT(Fighter, counterstrike_hits, Shared_Character, health.counterstrike_hits) && AT(Fighter, mode, Shared_Character, health.mode));

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Style, AT(Style, counterstrike_action, Shared_BattleStats, counterstrike_action) && AT(Style, pad5f, Shared_BattleStats, taunt_interval) && AT(Style, block_skill, Shared_BattleStats, block_skill) &&
    AT(Style, totally_mullered_block_count, Shared_BattleStats, totally_mullered_block_count) && AT(Style, block_up_time, Shared_BattleStats, block_up_time) && AT(Style, f79, Shared_BattleStats, flags79) &&
    AT(Style, f7a, Shared_BattleStats, flags7a));
SAME_LAYOUT(Fighter, AT(Fighter, f234, Shared_Character, flags234) && AT(Fighter, f235, Shared_Character, flags235) && AT(Fighter, flags24c, Shared_Character, activity) &&
    AT(Fighter, flags24d, Shared_Character, activity.data.flags.byte.lo) && AT(Fighter, f30c, Shared_Character, state30c) && AT(Fighter, style, Shared_Character, health.stats) &&
    AT(Fighter, x33c, Shared_Character, health.muller_time_left) && AT(Fighter, muller_count_a, Shared_Character, health.muller_count_a) && AT(Fighter, muller_count_b, Shared_Character, health.muller_count_b) &&
    AT(Fighter, counterstrike_hits, Shared_Character, health.counterstrike_hits) && AT(Fighter, mode, Shared_Character, health.mode));
