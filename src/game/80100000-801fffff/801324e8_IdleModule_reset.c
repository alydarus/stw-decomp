/* 801324e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func IdleModule_reset; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct U { char p[0x10]; float invisible_time; } U;
typedef struct T { char p[0xbc]; U *progress; char pc0[4]; int char_type; } T;
typedef struct W { char p[0x5f]; u8 taunt_interval; } W;
typedef struct R { char p[0x310]; W *stats; } R;
typedef struct O { char p[0x2c]; R *host; char p30[8]; u16 priority; char p3a[2]; T *target; char p40[0xc]; int state; float timer; u16 taunt_activity; F8 f56; } O;
extern char sda_m6630;
extern float Rng_float(void *);
static inline void set(O *o, int s) {
    if (o->state != s) {
        o->state = s;
        switch (s) {
        case 1: {
            int n = o->host->stats->taunt_interval;
            float r = Rng_float(&sda_m6630); o->timer = r * (float)(n >> 1) + (float)((u8)n >> 1);
        }
        case 0:
            o->priority = 1;
            o->taunt_activity = 0;
            if (!o->f56.c) o->state = 8;
            break;
        case 2: case 3: case 4: case 5:
            o->priority = 0x14;
            break;
        case 6:
            o->priority = 0x62;
            break;
        case 7:
            o->priority = 1;
            break;
        case 8:
            o->priority = 1;
            break;
        }
    }
}
static inline void body(O *o, int s) {
    int old = o->state;
    if (old == 6 && o->target != 0 && o->target->char_type == 0 && o->target->progress->invisible_time > 0.0f) return;
    if (o->target == 0) s = 0;
    if (old != s) set(o, s);
}
static inline void set_target(O *o, T *target) {
    o->target = target;
    body(o, 0);
}
void IdleModule_reset(O *o) { set_target(o, 0); }
