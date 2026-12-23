/* 8012f140 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f140; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * GC 8012e348 saves the foe at +0x44. GC 8012e6ac sets +0x70 to the guard mode. */
#include "match/ctx.h"

typedef struct {
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
} Bits;

typedef struct {
    char p0[0x60];
    s8 block_skill;
} BattleStats;

typedef struct {
    char p0[0x310];
    BattleStats *stats;
    char p314[0x34c - 0x314];
    int mode;
} Character;

typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x44 - 0x30];
    Character *foe;
    char p48[4];
    f32 blockTimeLeft, next_time;
    char p54[4];
    f32 elapsed;
    char p5c[4];
    f32 until, lastGuardTime;
    char p68[8];
    int mode;
    Bits flags, flags2;
} BlockModule;

extern float D_80360434[];
extern char sda_m6630;
extern float Rng_float(char *);
extern void Stop__11BlockModuleFv(BlockModule *);
void fn_8012f140(BlockModule *block) {
    s8 skill;
    float now;
    block->foe = 0;
    block->flags.a3 = 0;
    block->until = -1.0f;
    block->flags.a5 = 0;
    block->flags.a0 = 0;
    block->lastGuardTime = -1.0f;
    block->flags2.a1 = 0;
    block->elapsed = 0.0f;
    block->blockTimeLeft = 0.0f;
    block->flags2.a2 = 0;
    block->flags2.a0 = 0;
    block->flags2.a3 = 0;
    block->mode = 11;
    block->lastGuardTime = -1.0f;
    if (block->owner->mode == 5) skill = 5;
    else skill = block->owner->stats->block_skill;
    if (skill >= 80) {
        now = D_80360434[0];
        block->next_time = 0.15f + (now + 0.25f * Rng_float(&sda_m6630));
    } else {
        now = D_80360434[0];
        block->next_time = 0.5f + (now + 0.5f * Rng_float(&sda_m6630));
    }
    Stop__11BlockModuleFv(block);
}
