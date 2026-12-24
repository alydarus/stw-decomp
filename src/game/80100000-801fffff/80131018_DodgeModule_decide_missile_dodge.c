/* 80131018 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DodgeModule_decide_missile_dodge; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct PowerState { char p[0x1d]; u8 active; } PowerState;
typedef struct { char p[0x2c]; Character *host; char p30[0x4c - 0x30]; struct Bits8 f4c; s8 saved_hit_count; } O;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern u8 attacker_in_front_of(Character *, Character *, float);
extern int Rng_int(R *, int);
static inline float sq(v) float v; { return v * v; }
static inline float len2(V4 *v) {
    return sq(v->z) + (sq(v->x) + sq(v->y));
}
u8 DodgeModule_decide_missile_dodge(O *o, Character *t) {
    V4 d;
    V4 d2;
    V4 *pd = &d;
    V4 *p2 = &d2;
    int k;
    float dx;
    float dy;
    float dz;
    if (o->f4c.b0) return 1;
    if (!attacker_in_front_of(o->host, t, 0.0f)) return 0;
    if (o->host->state30c.b3) return 0;
    dy = o->host->pos.y - t->pos.y;
    dx = o->host->pos.x - t->pos.x;
    dz = o->host->pos.z - t->pos.z;
    pd->x = dx;
    pd->y = dy;
    pd->z = dz;
    p2->x = d.x;
    p2->y = d.y;
    p2->z = d.z;
    p2->w = d.w;
    if (len2(p2) < 49.0f) return 0;
    if (o->host->char_type == 0x38) return 0;
    if (o->host->flags5d0.b1 && o->host->power && o->host->power->active) return 0;
    o->saved_hit_count = o->host->health.hit_count;
    {
        int m = o->saved_hit_count * 30;
        k = m + (s8)o->host->health.stats->arrow_dodge_skill;
    }
    return Rng_int(&sda_m6630, 100) < k;
}
