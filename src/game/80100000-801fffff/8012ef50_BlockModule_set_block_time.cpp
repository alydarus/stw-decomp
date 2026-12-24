/* 8012ef50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_set_block_time; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* BattleStats +0x62 is BLOCK_UP_TIME (battlestats_generated.h), read signed as in GC 8012fac0.
   GC 8012d4b4 subtracts manager.frame_time from the timer at +0x4c. GC 8012eaac sets flag 0x20 at +0x75. */
//CPP
#include "match/ctx.h"

/* Sets timer to a random value between half of and all of the limit stats->block_up_time, but not below least.
   BlockUpTime() is a plain getter, accepted in this family by the ruling of 2026-12-19 (8013f270 shows such getters in its
   instruction count). Here only the match supports it: it changes one word, the operand order of the fmuls at 0x8012efd0. */
typedef unsigned char u8;
typedef signed char s8;
struct Stats {
    char p0[0x62];
    s8 block_up_time;
    float BlockUpTime() const { return block_up_time; }
};
struct Character {
    char p0[0x310];
    Stats *stats;
};
extern "C" {
extern int sda_m6630;    /* random number state */
float Rng_float(void *);
}
struct Block {
    char p0[0x2c];
    Character *unit;
    char p30[0x1c];
    float timer;
    char p50[0x25];
    struct {
        u8 b0 : 1;
        u8 b1 : 1;
        u8 b2 : 1;
        u8 rest : 5;
    } f75;
};
extern "C" void BlockModule_set_block_time(Block *block, float least) {
    if (block->f75.b2) {
        block->timer = 0.005f;
        return;
    }
    s8 n = block->unit->stats->block_up_time;
    if (n > 0) {
        block->timer = 0.5f * (Rng_float(&sda_m6630) * block->unit->stats->BlockUpTime()) + 0.5f * block->unit->stats->BlockUpTime();
        if (block->timer < least) block->timer = least;
    } else {
        block->timer = least;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Stats, AT(Stats, block_up_time, Shared_BattleStats, block_up_time));
SAME_LAYOUT(Character, AT(Character, stats, Shared_Character, health.stats));
