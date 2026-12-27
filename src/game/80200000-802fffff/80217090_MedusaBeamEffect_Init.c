/* 80217090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a, b; } P8;
typedef struct { u8 r, g, b, a; } C;
typedef struct { P8 p; int x8; C col; u8 flag; char pad[0x54 - 0x11]; } B;
typedef struct { B b; u8 on, hit; char pad[2]; float time; } I;
typedef struct { char p[8]; } J;
typedef struct {
    int x0; int x4; float x8, xc; char p10[4]; int state; float level; u8 split; char p1d[0x34 - 0x1d];
    int next_glow; char p38[4]; int glows; char p40[0x50 - 0x40];
    B lower; B upper; I blast_ring; I ring; J lights[4]; I glow[10]; I ground_rings[10];
} O;
extern C sda2_m3f30, sda2_m3f2c, sda2_m3f28;
extern char D_80359ce0[];
extern P8 *Table_get_word(char *, int);
extern void MedusaBeamLight_Clear(J *);
static inline void setp(P8 *d, int id) {
    P8 *r = Table_get_word(D_80359ce0 + 0x18, id);
    d->a = r->a;
    d->b = r->b;
}
static inline void setc(B *b, C c) {
    b->col.r = c.r;
    b->col.g = c.g;
    b->col.b = c.b;
    b->col.a = c.a;
}
static inline void setb(B *b, int id, C c) {
    setp(&b->p, id);
    b->flag = 1;
    setc(b, c);
}
void MedusaBeamEffect_Init(O *o, int a) {
    C c0, c1, c2;
    int i;
    o->x0 = a;
    c0 = sda2_m3f30;
    c1 = sda2_m3f2c;
    c2 = sda2_m3f28;
    setp(&o->lower.p, 0x4a);
    setp(&o->upper.p, 0x4a);
    for (i = 0; i < 10; i++) setb(&o->glow[i].b, 0x36, c0);
    setb(&o->ring.b, 0x40, c0);
    setb(&o->blast_ring.b, 0x4d, c2);
    for (i = 0; i < 10; i++) setb(&o->ground_rings[i].b, 0x4d, c1);
    o->level = 0.0f;
    o->split = 0;
    o->xc = 0.0f;
    o->x8 = 0.0f;
    o->state = 0;
    for (i = 0; i < 10; i++) {
        o->glow[i].on = 0;
        o->glow[i].hit = 0;
        o->glow[i].time = 0.0f;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((J *)((char *)o->lights + i * 8));
    for (i = 0; i < 10; i++) ((I *)((char *)o->ground_rings + i * 0x5c))->on = 0;
    o->blast_ring.on = 0;
    o->ring.on = 0;
    o->glows = 0;
    o->next_glow = 0;
}

/* pairs of ranges for the lights of the beam (802159dc) */
const f32 D_80307250[4][2] = { { 10.0f, 20.0f }, { 8.0f, 16.0f }, { 8.0f, 16.0f }, { 10.0f, 20.0f } };
