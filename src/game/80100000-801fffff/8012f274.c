/* 8012f274 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct Q { char p[0x60]; s8 block_skill; } Q;
typedef struct R { char p[0x30c]; F8 f30c; char p30d[3]; Q *stats; char p314[0x34c - 0x314]; int x34c; } R;
typedef struct O { char p[0x2c]; R *x2c; char p30[0x4c - 0x30]; float x4c; float x50; char p54[4]; float x58; char p5c[4]; float x60; float x64; char p68[4]; int x6c; int x70; F8 f74; F8 f75; } O;
typedef struct { float dt; char p[0xc]; } DT;
extern DT D_80360434;
extern char sda_m6630;
extern float fn_80206100(void *);
extern void fn_8012dc28(O *);
static inline s8 lvl(R *r) {
    if (r->x34c == 5) return 5;
    return r->stats->block_skill;
}
void fn_8012f274(O *o) {
    if (o->x6c == 2 && o->f74.a && !o->x2c->f30c.d && !o->x2c->f30c.b) {
        o->f74.d = 0;
        o->x60 = -1.0f;
        o->f74.f = 0;
        o->f74.a = 0;
        o->x64 = -1.0f;
        o->f75.b = 0;
        o->x58 = 0.0f;
        o->x4c = 0.0f;
        o->f75.c = 0;
        o->f75.a = 0;
        o->f75.d = 0;
        o->x70 = 0xb;
        o->x64 = -1.0f;
        if (lvl(o->x2c) >= 0x50) {
            float t = D_80360434.dt;
            o->x50 = 0.15f + (0.25f * fn_80206100(&sda_m6630) + t);
        } else {
            float t = D_80360434.dt;
            o->x50 = 0.5f + (0.5f * fn_80206100(&sda_m6630) + t);
        }
        fn_8012dc28(o);
    }
}
