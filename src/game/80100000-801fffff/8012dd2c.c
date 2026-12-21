/* 8012dd2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012dd2c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * The delayed guard reset and +0x70 mode also appear in 8012e6ac. */
#include "match/ctx.h"

typedef struct {
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
} Bits;

typedef struct {
    char p0[0x60];
    u8 block_skill;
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
} Block;

typedef struct { f32 now, step; u8 x8; f32 xc, x10; } Clock;
extern Clock D_80360434;
extern char sda_m6630;
extern float fn_80206100(char *);
void fn_8012dd2c(Block *block) {
    Character *owner;
    s8 skill;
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
    block->mode = 0xb;
    block->lastGuardTime = -1.0f;
    owner = block->owner;
    skill = (owner->mode == 5) ? 5 : owner->stats->block_skill;
    if (skill >= 80) {
        f32 now = D_80360434.now;
        block->next_time = 0.15f + (now + 0.25f * fn_80206100(&sda_m6630));
    } else {
        f32 now = D_80360434.now;
        block->next_time = 0.5f + (now + 0.5f * fn_80206100(&sda_m6630));
    }
}
