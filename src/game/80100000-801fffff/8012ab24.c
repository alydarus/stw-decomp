/* 8012ab24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012ab24 */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
/* Target change: drops the old target when t is 0, else copies the position of t and locks on when the distance test passes.
   The old target's own target is read through getTarget: the DOL keeps it as a variable (r4, 0x8012ac78). The offset is a 4-float vector filled by 3-float helpers:
   both slots are 16 bytes and only x, y, z are stored (0x8012ad74 - 0x8012ad84). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V4 { f32 x, y, z, w; } V4;
typedef struct Z { char p0[0x10]; u8 b10; char p11; u16 h12; } Z;
typedef struct R { char p0[0x73]; u8 b73; s8 b74; } R;
typedef struct P {
    char p0[6];
    u16 h6;
    char p8[0xc];
    V3 pos;
    char p20[0x224 - 0x20];
    f32 x224;
    char p228[0x30c - 0x228];
    u8 x30c;
    char p30d[3];
    R *x310;
    char p314[0x430 - 0x314];
    u8 g80 : 1, g40 : 1;
    char p431[3];
    u32 x434;
    struct P *x438; char p43c[0x520 - 0x43c]; Z *x520;
} P;
typedef struct B { char p0[0x11c]; int melee_flag; } B;
typedef struct O {
    char p0[0x24];
    P *x24;
    B *control;
    P *host;
    P *x30;
    char p34[4];
    f32 x38;
    char p3c[4];
    int x40;
    char p44[0x54 - 0x44];
    f32 x54, x58, x5c, x60;
    char p64[0x74 - 0x64];
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1, f08 : 1, f04 : 1, f02 : 1, f01 : 1;
    char p75[0x7c - 0x75];
    f32 x7c;
    char p80[8];
    P *x88;
    int x8c;
    char p90[0xb8 - 0x90];
    int xb8;
} O;
extern P *sda_m7708;
extern f32 sda_m8000;
extern const f32 sda2_m6298, sda2_m6290;
void fn_800a1580(R **, P *);
u8 fn_8004a5fc(P *, P *);
u8 fn_8012b22c(O *, P *, int, int, f32);
void fn_80125968(O *, P *, int, f32);
static inline void set(V3 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline void sub(V3 *d, const V3 *a, const V3 *b) { set(d, a->x - b->x, a->y - b->y, a->z - b->z); }
static inline f32 flatSq(const V3 *v) { return v->x * v->x + v->z * v->z; }
static inline P *getTarget(P *p) { return p->x438; }
/* drop the old target's count of chasers; the DOL tests p again here after the early exit (second beq at 0x8012ab60) */
static inline void Unlink(O *o, P *p) {
    if (p != 0 && p->x520 != 0) {
        Z *z = p->x520;
        if (o->x24->x520) z->h12--;
        else z->b10--;
    }
}
u8 fn_8012ab24(O *o, P *t, int a5, u8 a6, int a7) {
    if (t == 0) {
        P *p;
        p = o->host;
        if (p == 0) goto fail;
        Unlink(o, p);
        if (o->f20) {
            o->f40 = 1;
            o->f20 = 0;
        }
        if (o->host) {
            P *q;
            fn_800a1580(&o->host->x310, o->x24);
            q = o->host;
            if (q->x434 > (u32)o->x24->x310->b74) q->x434 = q->x434 - o->x24->x310->b74;
            else q->x434 = 0;
            q->g80 = q->x434 >= q->x310->b73;
            q->g40 = q->x434 >= q->x310->b73 * 2;
            o->f02 = 1;
            o->x38 = sda2_m6298;
            if (getTarget(o->host) == o->x24) o->host->x438 = 0;
        }
        o->f80 = 1;
        o->x30 = o->host;
        o->x40 = 1;
        o->host = 0;
        goto fail;
    } else {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
        z = t->pos.z;
        y = t->x224;
        x = t->pos.x;
        o->x54 = x;
        o->x58 = y;
        o->x5c = z;
        o->x60 = w; /* ORIGINAL READS UNSET VALUE: w is never set, stfs f3 at 0x8012accc (fix for PC port) */
        if (o->host == t) goto fail;
        if (o->host && t == sda_m7708 && fn_8004a5fc(o->host, o->x24)) {
            P *p;
            p = o->host;
            o->x88 = p;
            if (p) o->x8c = p->h6;
            o->x7c = sda2_m6298;
        }
        if (a6 || !o->host || t == sda_m7708) {
            V4 d;
            f32 dist;
            sub((V3 *)&d, &o->x24->pos, &t->pos);
            dist = flatSq((V3 *)&d);
            if (t == o->host) goto fail;
            if (fn_8012b22c(o, t, a5, a7, dist)) {
                fn_80125968(o, t, a5, dist);
                o->xb8 = 0;
                return 1;
            }
        } else if ((f32)o->xb8 > sda2_m6290 * sda_m8000 && o->control->melee_flag != 1 && !(o->x24->x30c >> 6 & 1)) {
            V4 d;
            f32 dist;
            sub((V3 *)&d, &o->x24->pos, &t->pos);
            dist = flatSq((V3 *)&d);
            if (t == o->host) goto fail;
            if (fn_8012b22c(o, t, a5, a7, dist)) {
                fn_80125968(o, t, a5, dist);
                o->xb8 = 0;
                return 1;
            }
        }
        goto fail;
    }
fail:
    return 0;
}


