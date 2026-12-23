/* 8012e49c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012e49c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * GC 8012e348 uses the same getter for BattleStats.max_muller_count (+0x5b).
 * The signed skill at +0x63 is arrow_block_skill (battlestats_generated.h).
 * Bit 0x40 of +0x7a is BS_BLOCK_WHEN_ATTACK_FROM_BEHIND (battle_stats_bits.h). */
//CPP
#include "match/ctx.h"

struct Bits { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };

struct BattleStats {
    char p0[0x5b];
    u8 max_muller_count;
    char p5c[4];
    s8 block_skill;
    char p61[2];
    s8 arrow_block_skill;
    char p64[0x7a - 0x64];
    Bits f7a;
    int MaxMullerCount() const { return max_muller_count; }
};

struct Character {
    char p0[0x310];
    BattleStats *stats;
    char p314[0x343 - 0x314];
    s8 mullerCount;
    char p344[0x34c - 0x344];
    int mode;
    char p350[2];
    Bits f352;
};

struct CombatManager { char p0[0x138]; int battle_mode_b; };
struct Foe { char p0[0xc4]; int char_type; };
struct Block {
    char p0[0x28];
    CombatManager *manager;
    Character *owner;
    char p30[0x4c - 0x30];
    f32 blockTimeLeft, next_time;
    char p54[4];
    f32 elapsed;
    char p5c[4];
    f32 until, lastGuardTime;
    char p68[8];
    int mode;
    Bits f74, f75;
};
struct Clock { f32 now, step; u8 x8; f32 xc, x10; };

extern "C" {
extern Clock D_80360434;
extern char sda_m6630;
extern float Rng_float(char *);
extern int Rng_int(char *, int);
extern u8 attacker_in_front_of(Character *, Foe *, float);
u8 fn_8012e49c(Block *block, Foe *foe);
}

u8 fn_8012e49c(Block *block, Foe *foe) {
    Character *owner;
    if (block->manager->battle_mode_b == 6) {
        if (block->f74.a3) {
            s8 skill;
            block->f74.a3 = 0;
            block->until = -1.0f;
            block->f74.a5 = 0;
            block->f74.a0 = 0;
            block->lastGuardTime = -1.0f;
            block->f75.a1 = 0;
            block->elapsed = 0.0f;
            block->blockTimeLeft = 0.0f;
            block->f75.a2 = 0;
            block->f75.a0 = 0;
            block->f75.a3 = 0;
            block->mode = 0xb;
            block->lastGuardTime = -1.0f;
            owner = block->owner;
            if (owner->mode == 5) skill = 5;
            else skill = owner->stats->block_skill;
            if (skill >= 0x50) {
                float t = D_80360434.now;
                block->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + t);
            } else {
                float t = D_80360434.now;
                block->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + t);
            }
        }
        return 0;
    }
    if (block->f74.a3) return 1;
    owner = block->owner;
    if (owner->f352.a0) return 0;
    if (foe->char_type && block->next_time > D_80360434.now) return 0;
    if (owner->mullerCount >= owner->stats->MaxMullerCount()) return 1;
    if (!owner->stats->f7a.a1 && !attacker_in_front_of(owner, foe, 0.0f)) return 0;
    {
        s8 chance = block->owner->stats->arrow_block_skill;
        if (Rng_int(&sda_m6630, 100) < chance) return 1;
    }
    return 0;
}
