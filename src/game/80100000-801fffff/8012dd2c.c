/* 8012dd2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012dd2c; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x60]; u8 block_skill; } C;
typedef struct { char p[0x310]; C *stats; char p314[0x34c - 0x314]; int health_mode; } A;
typedef struct { char p[0x2c]; A *host; char p30[0x4c - 0x30]; float block_time_left, next_time, next_bash_time, shield_time, bash_delay, until, last_guard_time; char p68[0x70 - 0x68]; int attack_kind; struct F8 flags74; struct F8 flags75; } O;
typedef struct { float now; float step; char p[8]; } DT;
extern DT D_80360434;
extern char sda_m6630;
extern float Rng_float(char *);
void Reset__11BlockModuleFv(O *o) {
    A *a;
    s8 l;
    o->flags74.a3 = 0;
    o->until = -1.0f;
    o->flags74.a5 = 0;
    o->flags74.a0 = 0;
    o->last_guard_time = -1.0f;
    o->flags75.a1 = 0;
    o->shield_time = 0.0f;
    o->block_time_left = 0.0f;
    o->flags75.a2 = 0;
    o->flags75.a0 = 0;
    o->flags75.a3 = 0;
    o->attack_kind = 0xb;
    o->last_guard_time = -1.0f;
    a = o->host;
    l = (a->health_mode == 5) ? 5 : a->stats->block_skill;
    if (l >= 0x50) { float d = D_80360434.now; o->next_time = 0.15f + (d + 0.25f * Rng_float(&sda_m6630));
    } else { float d = D_80360434.now; o->next_time = 0.5f + (d + 0.5f * Rng_float(&sda_m6630)); }
}
