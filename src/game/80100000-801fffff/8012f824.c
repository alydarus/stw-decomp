/* 8012f824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f824; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x60]; s8 block_skill; char p61[0x79 - 0x61]; BF flags_79; } M;
typedef struct { char p0[0x14]; float pos_x, pos_y, pos_z; char p20[0x24c - 0x20]; BF flags24c; BF flags24d; char p24e[0x30c - 0x24e]; BF state30c; char p30d[3]; M *stats; char p314[0x344 - 0x314]; u8 counterstrike_hits; char p345[0x34c - 0x345]; int health_mode; char p350[2]; BF flags352; } P;
typedef struct { char p0[0x65]; BF flags65; } S34;
typedef struct T { char p0[0x2c]; P *host; char *navigator; S34 *steering; char p38[0xc]; P *attacker; char p48[4]; float block_time_left, next_time, next_bash_time, shield_time; char p5c[4]; float until, last_guard_time; char p68[8]; int attack_kind; BF flags74; BF flags75; } T;
extern float D_80360434[3];
extern int sda_m6630;
extern float Rng_float(int *);
extern void Activities_StartShieldBashFull(BF *, P *, char *, int, int);
extern void Tactics_PostNote40000(void *, int, int);
extern void Navigator_set_flag3c(char *, int);
extern void Stop__11BlockModuleFv(T *);
void fn_8012f824(T *t) {
    P *e;
    P *p;
    float dx, dy, dz;
    s8 m;
    float b;
    t->host->counterstrike_hits = 0;
    b = D_80360434[0];
    t->next_bash_time = 1.5f + (b + Rng_float(&sda_m6630));
    e = t->attacker;
    p = t->host;
    dz = p->pos_z - e->pos_z;
    dx = p->pos_x - e->pos_x;
    dy = p->pos_y - e->pos_y;
    if (dy * dy < 0.33333f * (dx * dx + dz * dz) && !e->state30c.b0) {
        p->flags24c.b1 = 1;
        p->flags24c.b4 = 1;
        p->flags24d.b3 = 1;
        t->steering->flags65.b6 = 1;
        p = t->host;
        if (!p->stats->flags_79.b7 || p->flags352.b0) Activities_StartShieldBashFull(&p->flags24c, t->attacker, t->navigator + 0x64, 0x65, 1);
        else Activities_StartShieldBashFull(&p->flags24c, t->attacker, t->navigator + 0x64, 0x63, 1);
        if (t->flags75.b1) t->flags75.b1 = 0;
        Tactics_PostNote40000(&t->attacker->stats, 1, 1);
        Navigator_set_flag3c(t->navigator, 1);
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
        if (t->host->health_mode == 5) m = 5;
        else m = t->host->stats->block_skill;
        if (m >= 0x50) {
            b = D_80360434[0];
            t->next_time = 0.15f + (0.25f * Rng_float(&sda_m6630) + b);
        } else {
            b = D_80360434[0];
            t->next_time = 0.5f + (0.5f * Rng_float(&sda_m6630) + b);
        }
        Stop__11BlockModuleFv(t);
    }
}
