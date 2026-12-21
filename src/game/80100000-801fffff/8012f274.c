/* 8012f274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * GC 8012e6ac sets the guard state and mode at +0x6c and +0x70. */
#include "match/ctx.h"

typedef struct {
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
} Bits;

typedef struct {
    char p0[0x60];
    s8 block_skill;
} BattleStats;

typedef struct {
    char p0[0x30c];
    Bits state30c;
    char p30d[3];
    BattleStats *stats;
    char p314[0x34c - 0x314];
    int mode;
} Character;

typedef struct {
    char p0[0x2c];
    Character *owner;
    char p30[0x4c - 0x30];
    f32 blockTimeLeft, next_time;
    char p54[4];
    f32 elapsed;
    char p5c[4];
    f32 until, lastGuardTime;
    char p68[4];
    int state, mode;
    Bits flags, flags2;
} Block;

typedef struct { f32 now, step; u8 x8; f32 xc, x10; } Clock;

extern Clock D_80360434;
extern char sda_m6630;
extern float fn_80206100(void *);
extern void fn_8012dc28(Block *);
static inline s8 blockSkill(Character *owner) {
    if (owner->mode == 5) return 5;
    return owner->stats->block_skill;
}
void fn(Block *block) {
    if (block->state == 2 && block->flags.a && !block->owner->state30c.d && !block->owner->state30c.b) {
        block->flags.d = 0;
        block->until = -1.0f;
        block->flags.f = 0;
        block->flags.a = 0;
        block->lastGuardTime = -1.0f;
        block->flags2.b = 0;
        block->elapsed = 0.0f;
        block->blockTimeLeft = 0.0f;
        block->flags2.c = 0;
        block->flags2.a = 0;
        block->flags2.d = 0;
        block->mode = 0xb;
        block->lastGuardTime = -1.0f;
        if (blockSkill(block->owner) >= 0x50) {
            float t = D_80360434.now;
            block->next_time = 0.15f + (0.25f * fn_80206100(&sda_m6630) + t);
        } else {
            float t = D_80360434.now;
            block->next_time = 0.5f + (0.5f * fn_80206100(&sda_m6630) + t);
        }
        fn_8012dc28(block);
    }
}
