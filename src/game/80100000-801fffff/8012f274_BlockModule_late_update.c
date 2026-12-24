/* 8012f274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_late_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct O { char p[0x2c]; Character *host; char p30[0x4c - 0x30]; float block_time_left; float next_time; char p54[4]; float shield_time; char p5c[4]; float until; float last_guard_time; char p68[4]; int state; int attack_kind; Bits8 f74; Bits8 f75; } O;
typedef struct { float dt; char p[0xc]; } DT;
extern DT D_80360434;
extern char sda_m6630;
extern float Rng_float(void *);
extern void choose_state__11BlockModuleFv(O *);
static inline s8 lvl(Character *r) {
    if (r->health.mode == 5) return 5;
    return r->health.stats->block_skill;
}
void BlockModule_late_update(O *o) {
    if (o->state == 2 && o->f74.b0 && !o->host->state30c.b3 && !o->host->state30c.b1) {
        o->f74.b3 = 0;
        o->until = -1.0f;
        o->f74.b5 = 0;
        o->f74.b0 = 0;
        o->last_guard_time = -1.0f;
        o->f75.b1 = 0;
        o->shield_time = 0.0f;
        o->block_time_left = 0.0f;
        o->f75.b2 = 0;
        o->f75.b0 = 0;
        o->f75.b3 = 0;
        o->attack_kind = 0xb;
        o->last_guard_time = -1.0f;
        if (lvl(o->host) >= 0x50) {
            float t = D_80360434.dt;
            o->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + t);
        } else {
            float t = D_80360434.dt;
            o->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + t);
        }
        choose_state__11BlockModuleFv(o);
    }
}
