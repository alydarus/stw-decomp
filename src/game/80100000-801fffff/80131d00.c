/* 80131d00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct X { char p[0x24c]; F8 f24c; } X;
typedef struct R { char p[0xfc]; X *xfc; char p100[0x118 - 0x100]; float frame_time; int melee_flag; } R;
typedef struct Q { char p[0x5b]; u8 max_muller_count; } Q;
typedef struct T { char p[0x310]; Q *stats; char p314[0x320 - 0x314]; float x320; } T;
typedef struct E { char p[0x340]; s8 x340; s8 x341; } E;
typedef struct P { char p[0x2c]; E *x2c; } P;
typedef struct O { char p[0x28]; R *control; T *x2c; P *x30; char p34[8]; E *x3c; char p40[0xc]; int x4c; float x50; char p54[2]; F8 f56; char p57; int x58; } O;
extern void fn_80131e6c(O *, int);
static inline u8 busy(X *x) {
    u8 r = 1;
    if (!x->f24c.c) if (!x->f24c.b) r = 0;
    return r;
}
static inline u8 near(T *t, E *e) {
    u8 n = t->stats->max_muller_count;
    u8 m = n * 5 >> 1;
    if (e->x340 >= n || e->x341 >= m) return 1;
    return 0;
}
void fn_80131d00(O *o) {
    o->x50 -= o->control->frame_time;
    if (!o->f56.a) {
        R *r = o->control;
        if (busy(r->xfc)) {
            T *t = o->x2c;
            if (t->x320 < 225.0f) {
                if (o->x50 <= 0.0f || near(t, o->x3c)) {
                    if ((o->f56.b && t->x320 > 6.25f) || (r->melee_flag != 1 && t->x320 > 9.0f)) fn_80131e6c(o, 2);
                }
            }
        }
    }
    if (o->x4c == 1 && o->x3c != o->x30->x2c) {
        o->x3c = o->x30->x2c;
        o->x58 = 0;
        if (o->x30->x2c == 0) fn_80131e6c(o, 0);
    }
}
