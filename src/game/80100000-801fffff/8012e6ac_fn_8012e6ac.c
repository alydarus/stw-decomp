/* fn_8012e6ac @ 8012e6ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8012ef50 sets +0x4c from BattleStats.block_up_time, then 8012d4b4
 * subtracts frame_time. GC 8012e348 timestamps guard requests at +0x64,
 * tested against now - 0.5 in 8012d4b4. GC 8012de54 compares +0x60 (until)
 * with now. GC 8012f3d0 accumulates frame_time at +0x58 while state30c bit
 * 0x10 is set. See w6_types.h for battle_mode_b, Health.mode and block_skill.
 * GC 8012e348 saves the foe at +0x44. See w6_types.h for script_override
 * and Skeleton.battle_table, and battle_stats_bits.h for the guard tests. */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source (named structs and fields).
   AI guard decision: resets the guard when the brain/foe states end it, otherwise checks guard, stun, range and
   cooldown before blocking (forced when tired and how <= 2). */
/* BattleStats +0x5c/+0x60/+0x61 are the two block thresholds and block skill. The comparisons sign-extend their bytes. 8003aee8 forwards the second actor position, with the angular limit in f1. */
#include "match/ctx.h"

typedef struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } B8;
typedef struct Stats {
    char p0[0x5c];
    s8 mullered_block_count;
    char p5d;
    u8 counterstrike_action;
    char p5f;
    s8 block_skill;
    s8 totally_mullered_block_count;
    s8 block_up_time;
    char p63[0x7a - 0x63];
    B8 f7a;
    B8 f7b;
} Stats;
typedef struct Ch {
    char p0[0x310];
    Stats *stats;
    char p314[0x340 - 0x314];
    s8 hits;
    s8 blocks;
    char p342[0x34c - 0x342];
    int mode;
    char p350[2];
    B8 f352;
} Ch;
typedef struct Brain { char p0[0x12c]; int script_override; char p130[0x138 - 0x130]; int battle_mode_b; } Brain;
typedef struct Body { char p0[0x10]; f32 armour; } Body;
typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Move { char p0[0x61c]; int battle_table; } Move;
typedef struct Foe {
    char p0[0xbc];
    Body *body;
    PowerState *power;
    int char_type;
    char pc8[0x188 - 0xc8];
    Move *move;
    char p18c[0x548 - 0x18c];
    Brain *brain;
} Foe;
typedef struct Guard {
    char p0[0x28];
    Brain *brain;
    Ch *owner;
    void *x30;
    char p34[4];
    s16 timer;
    char p3a[0x44 - 0x3a];
    Foe *foe;
    char p48[4];
    f32 blockTimeLeft;
    f32 next_time;
    char p54[4];
    f32 elapsed;
    char p5c[4];
    f32 until;
    f32 lastGuardTime;
    char p68[4];
    int state;
    int mode;
    B8 f74;
    B8 f75;
} Guard;

extern f32 D_80360434[3];
extern int sda_m6630;
f32 Rng_float(int *rng);
u8 attacker_in_front_of(Ch *c, Foe *f, f32 t);
void BlockModule_retarget(Guard *g, Foe *f, int how);
void fn_8012eaac(Guard *g, Foe *f, int how, int forced);
u8 BlockModule_decide(Guard *g, Foe *f, int how);
void fn_8012ef50(Guard *g, f32 t);

static inline void reset(Guard *g)
{
    s8 aggr;
    f32 now;
    g->f74.b3 = 0;
    g->until = -1.0f;
    g->f74.b5 = 0;
    g->f74.b0 = 0;
    g->lastGuardTime = -1.0f;
    g->f75.b1 = 0;
    g->elapsed = 0.0f;
    g->blockTimeLeft = 0.0f;
    g->f75.b2 = 0;
    g->f75.b0 = 0;
    g->f75.b3 = 0;
    g->mode = 0xb;
    g->lastGuardTime = -1.0f;
    if (g->owner->mode == 5) aggr = 5;
    else aggr = g->owner->stats->block_skill;
    if (aggr >= 0x50) {
        now = D_80360434[0];
        g->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + now);
    } else {
        now = D_80360434[0];
        g->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + now);
    }
}

void fn_8012e6ac(Guard *g, Foe *f, int how)
{
    Ch *o;
    Stats *st;
    u8 tired;
    if (g->brain->battle_mode_b == 6 || (f && f->brain && f->brain->battle_mode_b == 8)) {
        if (g->f74.b3) reset(g);
        return;
    }
    g->mode = how;
    if (f->power && f->power->guard) {
        g->until = -1.0f;
        return;
    }
    if (how == 0) return;
    o = g->owner;
    if (o->f352.b0) {
        if (how != 1 || !o->stats->f7a.b0) {
            g->f75.b2 = 0;
            g->state = 3;
            g->timer = 0;
            return;
        }
    }
    if (!o->stats->f7a.b1) {
        if (!attacker_in_front_of(o, f, 0.0f)) return;
    }
    if (g->f74.b3) {
        BlockModule_retarget(g, f, how);
        return;
    }
    if (g->next_time > D_80360434[0]) return;
    if (g->brain->script_override == 1) return;
    if (f->char_type == 0) {
        if (f->body->armour > 0.0f) return;
        if (g->owner->stats->f7b.b2 && f->move->battle_table == 0x53) return;
    }
    o = g->owner;
    st = o->stats;
    if (o->hits >= st->mullered_block_count || o->blocks >= st->totally_mullered_block_count) tired = 1;
    else tired = 0;
    if (tired && how <= 2) fn_8012eaac(g, f, how, 1);
    else if (BlockModule_decide(g, f, how)) fn_8012eaac(g, f, how, 0);
    if (g->f74.b3) fn_8012ef50(g, 0.005f);
}
