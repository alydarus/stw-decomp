/* BlockModule_on_attack @ 8012e6ac  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats field names from include/include/battlestats_generated.h */
/* AI-generated. Clean, named rewrite of the machine-tuned catalogued source (named structs and fields).
   AI guard decision: resets the guard when the brain/foe states end it, otherwise checks guard, stun, range and
   cooldown before blocking (forced when tired and how <= 2). */
/* BattleStats +0x5c/+0x60/+0x61 are the two block thresholds and block skill. The comparisons sign-extend their bytes. 8003aee8 forwards the second actor position, with the angular limit in f1. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef struct PlayerProgress { char p0[0x10]; f32 invisible_time; } PlayerProgress; /* timers[2] of 80055720, set by Character_Invisible 80055c1c */
typedef struct PowerState { char p0[0x1d]; u8 guard; } PowerState;
typedef struct Skeleton { char p0[0x61c]; int id; } Skeleton;
typedef struct BlockModule {
    char p0[0x28];
    CombatManager *brain;
    Character *owner;
    void *navigator;
    char p34[4];
    s16 timer;
    char p3a[0x44 - 0x3a];
    Character *attacker;
    char p48[4];
    f32 block_time_left;
    f32 next_time;
    f32 next_bash_time;
    f32 shield_time;
    char p5c[4];
    f32 until;
    f32 last_guard_time;
    char p68[4];
    int state;
    int mode;
    Bits8 f74;
    Bits8 f75;
} BlockModule;

extern f32 D_80360434[3];
extern int sda_m6630;
f32 Rng_float(int *rng);
u8 attacker_in_front_of(Character *c, Character *f, f32 t);
void BlockModule_retarget(BlockModule *g, Character *f, int how);
void BlockModule_start_block(BlockModule *g, Character *f, int how, int forced);
u8 BlockModule_decide(BlockModule *g, Character *f, int how);
void BlockModule_set_block_time(BlockModule *g, f32 t);

static inline void reset(BlockModule *g)
{
    s8 aggr;
    f32 now;
    g->f74.b3 = 0;
    g->until = -1.0f;
    g->f74.b5 = 0;
    g->f74.b0 = 0;
    g->last_guard_time = -1.0f;
    g->f75.b1 = 0;
    g->shield_time = 0.0f;
    g->block_time_left = 0.0f;
    g->f75.b2 = 0;
    g->f75.b0 = 0;
    g->f75.b3 = 0;
    g->mode = 0xb;
    g->last_guard_time = -1.0f;
    if (g->owner->health.mode == 5) aggr = 5;
    else aggr = g->owner->health.stats->block_skill;
    if (aggr >= 0x50) {
        now = D_80360434[0];
        g->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + now);
    } else {
        now = D_80360434[0];
        g->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + now);
    }
}

void BlockModule_on_attack(BlockModule *g, Character *f, int how)
{
    Character *o;
    BattleStats *st;
    u8 tired;
    if (g->brain->battle_mode_b == 6 || (f && f->combat_mgr && f->combat_mgr->battle_mode_b == 8)) {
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
    if (o->health.flags42.b0) {
        if (how != 1 || !o->health.stats->flags7a.b0) {
            g->f75.b2 = 0;
            g->state = 3;
            g->timer = 0;
            return;
        }
    }
    if (!o->health.stats->flags7a.b1) {
        if (!attacker_in_front_of(o, f, 0.0f)) return;
    }
    if (g->f74.b3) {
        BlockModule_retarget(g, f, how);
        return;
    }
    if (g->next_time > D_80360434[0]) return;
    if (g->brain->script_override == 1) return;
    if (f->char_type == CT_THE_SPARTAN) {
        if (f->progress->invisible_time > 0.0f) return;
        if (g->owner->health.stats->flags7b.b2 && f->anim.skeleton->id == 0x53) return;
    }
    o = g->owner;
    st = o->health.stats;
    if (o->health.muller_count_a >= st->mullered_block_count || o->health.muller_count_b >= st->totally_mullered_block_count) tired = 1;
    else tired = 0;
    if (tired && how <= 2) BlockModule_start_block(g, f, how, 1);
    else if (BlockModule_decide(g, f, how)) BlockModule_start_block(g, f, how, 0);
    if (g->f74.b3) BlockModule_set_block_time(g, 0.005f);
}
