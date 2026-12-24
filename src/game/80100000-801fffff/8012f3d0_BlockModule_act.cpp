/* BlockModule_act @ 8012f3d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review and fixes: GPT-6.3 Astra) */
/* Block module. The arena, self, mover and foe offsets follow 8012fac0, as do the Health and stats pointers.
 * Character +6 is uid in character_generated.h. GC 8012f490..8012f494 copies it to +0x5c4.
 * The two owner tests (8012f3d8..8012f408, 8012f49c..8012f4cc) reuse the predicate at 801300a8..801300dc.
 * GC 8012f478 and Xbox 0xb3ffc both retest the foe before copying its ID. GC 8012f504..8012f530
 * materialises the two-bit +0x352 test as a byte. GC 8012f430..8012f434 passes the move module to Stop (80136654).
 * BattleStats +0x5d follows battlestats_generated.h and GC 8016f020. The const getter is inferred as in
 * 8012e348 (8012e3c4..8012e3d4). GC 8012f558..8012f56c and Xbox 0xb40b5..0xb40c4 compare signed bytes.
 * The +0x341 >= +0x61 test also occurs at 8012fbf0..8012fc08. Here GC 8012f570..8012f594 forms
 * and tests a byte result, hence the separate predicate and explicit nonzero check (Xbox 0xb40c6..0xb40cc).
 * Xbox 0xb40ce calls the Health flag test at 0xafc10. Xbox 0xb412f calls the octant test at 0xafc30.
 * GC 8012f654..8012f688 sign-extends the requested octant and passes the difference by address to iabs. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

extern "C" int fn_8013039c(int *v);

namespace {


/* functions of this file on the shared BattleStats */
struct BattleStatsFns : BattleStats {
    u8 get_counterstrike_hit_count() const { return counterstrike_hit_count; }
};

/* functions of this file on the shared Health */
struct HealthFns : Health {
    u8 totally_mullered() const { return muller_count_b >= stats->totally_mullered_block_count; }
    u8 style_flag() const
    {
        u8 on = 0;
        if (stats->flags79.b7 || stats->flags7a.b0)
            on = 1;
        return on;
    }
};

/* functions of this file on the shared Character */
struct CharacterFns : Character {
    u8 flags352() const
    {
        u8 on = 0;
        if (health.flags42.b1 && health.flags42.b2)
            on = 1;
        return on;
    }
};

struct Arena {
    char pad0[0xfc];
    Character *owner;
    char pad100[0x118 - 0x100];
    f32 float118;
};

struct Mover {
    char pad0[0xc5];
    u8 octant;
    u8 matches_octant(s8 wanted) const
    {
        int d;
        if (wanted == 8)
            return 1;
        d = ((octant + 4) & 7) - wanted;
        return fn_8013039c(&d) < 2;
    }
};

struct MoveModule { char pad0[0x65]; Bits8 f65; };

struct Block {
    char pad0[0x28];
    Arena *arena;
    Character *self;
    Mover *mover;
    MoveModule *move;
    char pad38[0x44 - 0x38];
    Character *foe;
    char pad48[0x54 - 0x48];
    f32 float54;
    f32 float58;
    f32 float5c;
    char pad60[0x74 - 0x60];
    Bits8 f74;
    Bits8 f75;
    s8 wanted_octant;
};

static inline u8 owner_engaged(const Block *b)
{
    u8 on = 1;
    const Character *owner = b->arena->owner;
    if (!owner->activity.data.flags.half.f2 && !owner->activity.data.flags.half.f1)
        on = 0;
    return on;
}

} // namespace

extern "C" f32 D_80360434[3];
extern "C" u8 BlockModule_interrupt_activity(Block *b);
extern "C" void stop_moving__14SteeringHelperFv(MoveModule *m);
extern "C" void BlockModule_take_guard_pose(Block *b);
extern "C" void BlockModule_counterstrike(Block *b);
extern "C" void BlockModule_shield_bash(Block *b);

extern "C" void BlockModule_act(Block *b)
{
    Character *self;
    Character *foe;

    if (!owner_engaged(b) && !BlockModule_interrupt_activity(b))
        return;
    b->f74.b0 = 1;
    stop_moving__14SteeringHelperFv(b->move);
    foe = b->foe;
    if (foe) {
        if (foe->flags233.b1) {
            b->foe = 0;
            self = b->self;
            self->flags5d0.b0 = 0;
            self->aim_target = 0;
        } else {
            self = b->self;
            self->flags5d0.b0 = 1;
            self->aim_target = foe;
            if (foe)
                self->aim_target_uid = foe->uid;
        }
    }
    b->move->f65.b6 = 1;
    if (owner_engaged(b))
        BlockModule_take_guard_pose(b);
    if (b->self->state30c.b3)
        b->float58 += b->arena->float118;
    b->self->health.hit_count = 0;
    if (!b->foe)
        return;
    if (!((const CharacterFns *)b->foe)->flags352())
        return;
    self = b->self;
    if (!self->activity.data.flags.half.f4)
        return;
    if (self->flags234.b0)
        return;
    const s8 limit = ((const BattleStatsFns *)self->health.stats)->get_counterstrike_hit_count();
    if (self->health.counterstrike_hits > limit || ((const HealthFns &)self->health).totally_mullered() != 0) {
        BlockModule_counterstrike(b);
        return;
    }
    if (!((const HealthFns &)self->health).style_flag())
        return;
    if (self->state30c.b0)
        return;
    if (self->state30c.b1)
        return;
    if (!(b->float54 <= D_80360434[0]))
        return;
    if (!(self->health.dist_sq < 9.0f))
        return;
    if (!(b->f75.b1 || b->float58 > b->float5c || b->f75.b2 || b->f75.b0 || b->f74.b6))
        return;
    if (!b->f74.b7) {
        if (!b->f74.b6)
            return;
        if (!b->mover->matches_octant(b->wanted_octant))
            return;
    }
    BlockModule_shield_bash(b);
}
