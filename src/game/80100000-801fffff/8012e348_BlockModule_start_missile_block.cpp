/* BlockModule_start_missile_block @ 8012e348  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by alydarus (AI-generated: Claude Opus 5.6)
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
/* battle stats field names from include/include/battlestats_generated.h */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


/* functions of this file on the shared Health */
struct HealthFns : Health {
    int X33() const { return hit_count; }
    int MaxMullerCount() const { return stats->max_muller_count; }
};


/* 0x14-byte clock block, as in the published 8012d744 */
struct Clock {
    f32 now, step;
    u8 x8;
    f32 xc, x10;
};

struct BlockModule {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    Character *foe;
    u32 attacker_uid;
    f32 block_time_left;
    char p50[0x60 - 0x50];
    f32 until;
    f32 last_guard_time;
    char p68[0x70 - 0x68];
    int attack_kind;
    Bits8 flags74;
};

extern "C" {
extern Clock D_80360434;
void BlockModule_set_block_time(BlockModule *b, f32 least);
void choose_state__11BlockModuleFv(BlockModule *b);
void break_off_attack__11BlockModuleFP9Character(BlockModule *b, Character *foe);
}

extern "C" void BlockModule_start_missile_block(BlockModule *b, Character *foe)
{
    if (b->owner->health.flags42.b0) {
        return;
    }
    b->attack_kind = 5;
    b->last_guard_time = D_80360434.now;
    if (b->flags74.b3) {
        if (b->block_time_left < 1.0f) {
            b->block_time_left += 1.0f;
        }
        b->flags74.b2 = 0;
        return;
    }
    if (((const HealthFns &)b->owner->health).X33() >= ((const HealthFns &)b->owner->health).MaxMullerCount()) {
        b->until = D_80360434.now;
    } else {
        b->until = -1.0f;
    }
    b->flags74.b5 = 1;
    b->flags74.b3 = 1;
    b->foe = foe;
    if (foe) {
        b->attacker_uid = foe->uid;
    }
    b->flags74.b2 = 0;
    BlockModule_set_block_time(b, 0.005f);
    if (b->block_time_left < 1.0f) {
        b->block_time_left += 1.0f;
    }
    choose_state__11BlockModuleFv(b);
    if (b->owner->health.stats->flags79.b5 && !b->owner->flags235.b4) {
        break_off_attack__11BlockModuleFP9Character(b, foe);
    }
}
