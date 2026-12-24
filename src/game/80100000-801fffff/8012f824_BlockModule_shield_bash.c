/* 8012f824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BlockModule_shield_bash; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { char p0[0x65]; Bits8 flags65; } S34;
typedef struct T { char p0[0x2c]; Character *host; char *navigator; S34 *steering; char p38[0xc]; Character *attacker; char p48[4]; float block_time_left, next_time, next_bash_time, shield_time; char p5c[4]; float until, last_guard_time; char p68[8]; int attack_kind; Bits8 flags74; Bits8 flags75; } T;
extern float D_80360434[3];
extern int sda_m6630;
extern float Rng_float(int *);
extern void Activities_StartShieldBashFull(Bits8 *, Character *, char *, int, int);
extern void Tactics_NotifyAttackAllowed(Health *, int, int);
extern void TargetModule_mark_attack_started(char *, int);
extern void choose_state__11BlockModuleFv(T *);
void BlockModule_shield_bash(T *t) {
    Character *e;
    Character *p;
    float dx, dy, dz;
    s8 m;
    float b;
    t->host->health.counterstrike_hits = 0;
    b = D_80360434[0];
    t->next_bash_time = 1.5f + (b + Rng_float(&sda_m6630));
    e = t->attacker;
    p = t->host;
    dz = p->pos.z - e->pos.z;
    dx = p->pos.x - e->pos.x;
    dy = p->pos.y - e->pos.y;
    if (dy * dy < 0.33333f * (dx * dx + dz * dz) && !e->state30c.b0) {
        p->activity.data.flags.half.f1 = 1;
        p->activity.data.flags.half.f4 = 1;
        p->activity.data.flags.half.f11 = 1;
        t->steering->flags65.b6 = 1;
        p = t->host;
        if (!p->health.stats->flags79.b7 || p->health.flags42.b0) Activities_StartShieldBashFull(&p->activity.data.flags.byte.hi, t->attacker, t->navigator + 0x64, 0x65, 1);
        else Activities_StartShieldBashFull(&p->activity.data.flags.byte.hi, t->attacker, t->navigator + 0x64, 0x63, 1);
        if (t->flags75.b1) t->flags75.b1 = 0;
        Tactics_NotifyAttackAllowed(&t->attacker->health, 1, 1);
        TargetModule_mark_attack_started(t->navigator, 1);
    }
    t->block_time_left = 0.0f;
    t->flags74.b7 = 0;
    if (t->flags75.b2) {
        t->flags74.b3 = 0;
        t->until = -1.0f;
        t->flags74.b5 = 0;
        t->flags74.b0 = 0;
        t->last_guard_time = -1.0f;
        t->flags75.b1 = 0;
        t->shield_time = 0.0f;
        t->block_time_left = 0.0f;
        t->flags75.b2 = 0;
        t->flags75.b0 = 0;
        t->flags75.b3 = 0;
        t->attack_kind = 0xb;
        t->last_guard_time = -1.0f;
        if (t->host->health.mode == 5) m = 5;
        else m = t->host->health.stats->block_skill;
        if (m >= 0x50) {
            b = D_80360434[0];
            t->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + b);
        } else {
            b = D_80360434[0];
            t->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + b);
        }
        choose_state__11BlockModuleFv(t);
    }
}
