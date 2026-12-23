/* fn_8012f3d0 @ 8012f3d0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, review and fixes: GPT-6.3 Astra) */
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

extern "C" int fn_8013039c(int *v);

namespace {

struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };

struct BattleStats {
    char pad0[0x5d];
    u8 counterstrike_hit_count;
    char pad5e[0x61 - 0x5e];
    s8 totally_mullered_block_count;
    char pad62[0x79 - 0x62];
    Bits f79;
    Bits f7a;
    u8 get_counterstrike_hit_count() const { return counterstrike_hit_count; }
};

struct Health {
    BattleStats *stats;
    char pad4[0x10 - 4];
    f32 float10;
    char pad14[0x31 - 0x14];
    s8 muller_count_b;
    char pad32;
    s8 x33;
    s8 x34;

    u8 totally_mullered() const { return muller_count_b >= stats->totally_mullered_block_count; }
    u8 style_flag() const
    {
        u8 on = 0;
        if (stats->f79.b01 || stats->f7a.b80)
            on = 1;
        return on;
    }
};

struct Character {
    char pad0[6];
    u16 id;
    char pad8[0x233 - 8];
    Bits f233;
    Bits f234;
    char pad235[0x24c - 0x235];
    Bits f24c;
    char pad24d[0x30c - 0x24d];
    Bits f30c;
    char pad30d[0x310 - 0x30d];
    Health health;
    char pad348[0x352 - 0x348];
    Bits f352;
    char pad353[0x5c0 - 0x353];
    Character *foe;
    int foe_id;
    char pad5c8[0x5d0 - 0x5c8];
    Bits f5d0;

    u8 flags352() const
    {
        u8 on = 0;
        if (f352.b40 && f352.b20)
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

struct MoveModule { char pad0[0x65]; Bits f65; };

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
    Bits f74;
    Bits f75;
    s8 wanted_octant;
};

static inline u8 owner_engaged(const Block *b)
{
    u8 on = 1;
    const Character *owner = b->arena->owner;
    if (!owner->f24c.b20 && !owner->f24c.b40)
        on = 0;
    return on;
}

} // namespace

extern "C" f32 D_80360434[3];
extern "C" u8 fn_8012f6c8(Block *b);
extern "C" void Stop__10MoveModuleFv(MoveModule *m);
extern "C" void update_anim_state_machine(Block *b);
extern "C" void fn_8012fac0(Block *b);
extern "C" void fn_8012f824(Block *b);

extern "C" void fn_8012f3d0(Block *b)
{
    Character *self;
    Character *foe;

    if (!owner_engaged(b) && !fn_8012f6c8(b))
        return;
    b->f74.b80 = 1;
    Stop__10MoveModuleFv(b->move);
    foe = b->foe;
    if (foe) {
        if (foe->f233.b40) {
            b->foe = 0;
            self = b->self;
            self->f5d0.b80 = 0;
            self->foe = 0;
        } else {
            self = b->self;
            self->f5d0.b80 = 1;
            self->foe = foe;
            if (foe)
                self->foe_id = foe->id;
        }
    }
    b->move->f65.b02 = 1;
    if (owner_engaged(b))
        update_anim_state_machine(b);
    if (b->self->f30c.b10)
        b->float58 += b->arena->float118;
    b->self->health.x33 = 0;
    if (!b->foe)
        return;
    if (!b->foe->flags352())
        return;
    self = b->self;
    if (!self->f24c.b08)
        return;
    if (self->f234.b80)
        return;
    const s8 limit = self->health.stats->get_counterstrike_hit_count();
    if (self->health.x34 > limit || self->health.totally_mullered() != 0) {
        fn_8012fac0(b);
        return;
    }
    if (!self->health.style_flag())
        return;
    if (self->f30c.b80)
        return;
    if (self->f30c.b40)
        return;
    if (!(b->float54 <= D_80360434[0]))
        return;
    if (!(self->health.float10 < 9.0f))
        return;
    if (!(b->f75.b40 || b->float58 > b->float5c || b->f75.b20 || b->f75.b80 || b->f74.b02))
        return;
    if (!b->f74.b01) {
        if (!b->f74.b02)
            return;
        if (!b->mover->matches_octant(b->wanted_octant))
            return;
    }
    fn_8012f824(b);
}
