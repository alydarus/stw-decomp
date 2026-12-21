/* fn_8012e348 @ 8012e348  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Block module of a character: starts the guard state (+0x70 = 5) against the given foe. Called by 8012d744 (GC
 * 8012d944) for events 5 and 6. If the guard bit 0x10 of +0x74 is already set it only refreshes the timers.
 * Character +0x310 is the embedded Health, whose first field is the stats pointer (published 80035d04 and
 * include/include/character_generated.h); max_muller_count is BattleStats +0x5b (battlestats_generated.h). The byte
 * at Health +0x33 is sign-extended at GC 8012e3d0, as in the same comparison of 8012e49c (GC 8012e61c..2c).
 * GREY AREA: the two sides of that comparison are read through plain `const` getters of Health. GC 8012e3c8 loads
 * the counter into r0 and 8012e3cc the limit into r3; with the fields read directly the two registers are the other
 * way round. Plain getters are accepted in this module family (Rulings 2026-12-19), and Health has inline members
 * in the published 80035d04 (a method of the Health object on Xbox, 0xa09e0).
 */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * GC 8012d4b4 validates foeUid against Character.uid. See battle_stats_bits.h
 * for flags79 and w6_types.h for flags235 and Health.flags42. GC 8012e49c
 * compares the same count against max_muller_count. */
#include "match/ctx.h"

struct Bits {
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
};

struct BattleStats {
    char p0[0x5b];
    u8 max_muller_count;
    char p5c[0x79 - 0x5c];
    Bits flags79;
};

struct Health {
    BattleStats *stats;
    char p4[0x33 - 4];
    s8 mullerCount;
    char p34[0x42 - 0x34];
    Bits flags42;
    char p43;

    int MullerCount() const { return mullerCount; }
    int MaxMullerCount() const { return stats->max_muller_count; }
};

struct Character {
    char p0[6];
    u16 uid;
    char p8[0x235 - 8];
    Bits flags235;
    char p236[0x310 - 0x236];
    Health health;
};

/* 0x14-byte clock block, as in the published 8012d744 */
struct Clock {
    f32 now, x4;
    u8 x8;
    f32 xc, x10;
};

struct Block {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    Character *foe;
    u32 foeUid;
    f32 blockTimeLeft;
    char p50[0x60 - 0x50];
    f32 until;
    f32 lastGuardTime;
    char p68[0x70 - 0x68];
    int mode;
    Bits flags;
};

extern "C" {
extern Clock D_80360434;
void fn_8012ef50(Block *b, f32 least);
void fn_8012dc28(Block *b);
void fn_8012f01c(Block *b, Character *foe);
}

extern "C" void fn_8012e348(Block *b, Character *foe)
{
    if (b->owner->health.flags42.b80) {
        return;
    }
    b->mode = 5;
    b->lastGuardTime = D_80360434.now;
    if (b->flags.b10) {
        if (b->blockTimeLeft < 1.0f) {
            b->blockTimeLeft += 1.0f;
        }
        b->flags.b20 = 0;
        return;
    }
    if (b->owner->health.MullerCount() >= b->owner->health.MaxMullerCount()) {
        b->until = D_80360434.now;
    } else {
        b->until = -1.0f;
    }
    b->flags.b04 = 1;
    b->flags.b10 = 1;
    b->foe = foe;
    if (foe) {
        b->foeUid = foe->uid;
    }
    b->flags.b20 = 0;
    fn_8012ef50(b, 0.005f);
    if (b->blockTimeLeft < 1.0f) {
        b->blockTimeLeft += 1.0f;
    }
    fn_8012dc28(b);
    if (b->owner->health.stats->flags79.b04 && !b->owner->flags235.b08) {
        fn_8012f01c(b, foe);
    }
}
