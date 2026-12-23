/* 8012f824 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012f824 */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; } BF;
typedef struct { char p0[0x60]; s8 block_skill; char p61[0x79 - 0x61]; BF flags_79; } M;
typedef struct { char p0[0x14]; float x14, x18, x1c; char p20[0x24c - 0x20]; BF x24c; BF x24d; char p24e[0x30c - 0x24e]; BF x30c; char p30d[3]; M *stats; char p314[0x344 - 0x314]; u8 x344; char p345[0x34c - 0x345]; int x34c; char p350[2]; BF x352; } P;
typedef struct { char p0[0x65]; BF x65; } S34;
typedef struct T { char p0[0x2c]; P *x2c; char *x30; S34 *x34; char p38[0xc]; P *x44; char p48[4]; float x4c, x50, x54, x58; char p5c[4]; float x60, x64; char p68[8]; int x70; BF x74; BF x75; } T;
extern float D_80360434[3];
extern int sda_m6630;
extern float Rng_float(int *);
extern void fn_8001f390(BF *, P *, char *, int, int);
extern void fn_800a0798(void *, int, int);
extern void Navigator_set_flag3c(char *, int);
extern void Stop__5BlockFv(T *);
void fn_8012f824(T *t) {
    P *e;
    P *p;
    float dx, dy, dz;
    s8 m;
    float b;
    t->x2c->x344 = 0;
    b = D_80360434[0];
    t->x54 = 1.5f + (b + Rng_float(&sda_m6630));
    e = t->x44;
    p = t->x2c;
    dz = p->x1c - e->x1c;
    dx = p->x14 - e->x14;
    dy = p->x18 - e->x18;
    if (dy * dy < 0.33333f * (dx * dx + dz * dz) && !e->x30c.b0) {
        p->x24c.b1 = 1;
        p->x24c.b4 = 1;
        p->x24d.b3 = 1;
        t->x34->x65.b6 = 1;
        p = t->x2c;
        if (!p->stats->flags_79.b7 || p->x352.b0) fn_8001f390(&p->x24c, t->x44, t->x30 + 0x64, 0x65, 1);
        else fn_8001f390(&p->x24c, t->x44, t->x30 + 0x64, 0x63, 1);
        if (t->x75.b1) t->x75.b1 = 0;
        fn_800a0798(&t->x44->stats, 1, 1);
        Navigator_set_flag3c(t->x30, 1);
    }
    t->x4c = 0.0f;
    t->x74.b7 = 0;
    if (t->x75.b2) {
        t->x74.b3 = 0;
        t->x60 = -1.0f;
        t->x74.b5 = 0;
        t->x74.b0 = 0;
        t->x64 = -1.0f;
        t->x75.b1 = 0;
        t->x58 = 0.0f;
        t->x4c = 0.0f;
        t->x75.b2 = 0;
        t->x75.b0 = 0;
        t->x75.b3 = 0;
        t->x70 = 0xb;
        t->x64 = -1.0f;
        if (t->x2c->x34c == 5) m = 5;
        else m = t->x2c->stats->block_skill;
        if (m >= 0x50) {
            b = D_80360434[0];
            t->x50 = 0.15f + (0.25f * Rng_float(&sda_m6630) + b);
        } else {
            b = D_80360434[0];
            t->x50 = 0.5f + (0.5f * Rng_float(&sda_m6630) + b);
        }
        Stop__5BlockFv(t);
    }
}
