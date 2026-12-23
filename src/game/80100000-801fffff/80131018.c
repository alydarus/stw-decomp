/* 80131018 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80131018; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x1d]; u8 active; } C;
typedef struct { char p[0x64]; s8 arrow_dodge_skill; } T;
typedef struct { char p[0x14]; V4 v; char p24[0xc0 - 0x24]; C *power; int char_type; char pc8[0x30c - 0xc8]; struct F8 f30c; char p30d[3]; T *stats; char p314[0x343 - 0x314]; s8 mullerCount; char p344[0x5d0 - 0x344]; struct F8 f5d0; } E;
typedef struct { char p[0x2c]; E *host; char p30[0x4c - 0x30]; struct F8 f4c; s8 saved_muller_count; } O;
typedef struct { char p[0x14]; V4 v; } P;
typedef struct { int a, b; } R;
extern R sda_m6630;
extern u8 attacker_in_front_of(E *, P *, float);
extern int Rng_int(R *, int);
static inline float sq(v) float v; { return v * v; }
static inline float len2(V4 *v) {
    return sq(v->z) + (sq(v->x) + sq(v->y));
}
u8 fn_80131018(O *o, P *t) {
    V4 d;
    V4 d2;
    V4 *pd = &d;
    V4 *p2 = &d2;
    int k;
    float dx;
    float dy;
    float dz;
    if (o->f4c.a0) return 1;
    if (!attacker_in_front_of(o->host, t, 0.0f)) return 0;
    if (o->host->f30c.a3) return 0;
    dy = o->host->v.y - t->v.y;
    dx = o->host->v.x - t->v.x;
    dz = o->host->v.z - t->v.z;
    pd->x = dx;
    pd->y = dy;
    pd->z = dz;
    p2->x = d.x;
    p2->y = d.y;
    p2->z = d.z;
    p2->w = d.w;
    if (len2(p2) < 49.0f) return 0;
    if (o->host->char_type == 0x38) return 0;
    if (o->host->f5d0.a1 && o->host->power && o->host->power->active) return 0;
    o->saved_muller_count = o->host->mullerCount;
    {
        int m = o->saved_muller_count * 30;
        k = m + o->host->stats->arrow_dodge_skill;
    }
    return Rng_int(&sda_m6630, 100) < k;
}
