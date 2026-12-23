/* 80131d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct X { char p[0x24c]; F8 f24c; } X;
typedef struct R { char p[0xfc]; X *owner; char p100[0x118 - 0x100]; float frame_time; int melee_flag; } R;
typedef struct Q { char p[0x5b]; u8 max_muller_count; } Q;
typedef struct T { char p[0x310]; Q *stats; char p314[0x320 - 0x314]; float dist_sq; } T;
typedef struct E { char p[0x340]; s8 muller_count_a; s8 muller_count_b; } E;
typedef struct P { char p[0x2c]; E *target; } P;
typedef struct O { char p[0x28]; R *control; T *host; P *navigator; char p34[8]; E *target; char p40[0xc]; int state; float timer; char p54[2]; F8 f56; char p57; int order; } O;
extern void fn_80131e6c(O *, int);
static inline u8 busy(X *x) {
    u8 r = 1;
    if (!x->f24c.c) if (!x->f24c.b) r = 0;
    return r;
}
static inline u8 near(T *t, E *e) {
    u8 n = t->stats->max_muller_count;
    u8 m = n * 5 >> 1;
    if (e->muller_count_a >= n || e->muller_count_b >= m) return 1;
    return 0;
}
void fn_80131d00(O *o) {
    o->timer -= o->control->frame_time;
    if (!o->f56.a) {
        R *r = o->control;
        if (busy(r->owner)) {
            T *t = o->host;
            if (t->dist_sq < 225.0f) {
                if (o->timer <= 0.0f || near(t, o->target)) {
                    if ((o->f56.b && t->dist_sq > 6.25f) || (r->melee_flag != 1 && t->dist_sq > 9.0f)) fn_80131e6c(o, 2);
                }
            }
        }
    }
    if (o->state == 1 && o->target != o->navigator->target) {
        o->target = o->navigator->target;
        o->order = 0;
        if (o->navigator->target == 0) fn_80131e6c(o, 0);
    }
}
