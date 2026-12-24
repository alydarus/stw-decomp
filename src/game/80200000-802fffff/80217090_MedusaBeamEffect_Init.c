/* 80217090 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int a, b; } P8;
typedef struct { u8 r, g, b, a; } C;
typedef struct { P8 p; int x8; C col; u8 flag; char pad[0x54 - 0x11]; } B;
typedef struct { B b; u8 x54, x55; char pad[2]; float x58; } I;
typedef struct { char p[8]; } J;
typedef struct {
    int x0; int x4; float x8, xc; char p10[4]; int x14; float x18; u8 x1c; char p1d[0x34 - 0x1d];
    int x34; char p38[4]; int x3c; char p40[0x50 - 0x40];
    B x50; B xa4; I xf8; I x154; J x1b0[4]; I x1d0[10]; I x568[10];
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
    setp(&o->x50.p, 0x4a);
    setp(&o->xa4.p, 0x4a);
    for (i = 0; i < 10; i++) setb(&o->x1d0[i].b, 0x36, c0);
    setb(&o->x154.b, 0x40, c0);
    setb(&o->xf8.b, 0x4d, c2);
    for (i = 0; i < 10; i++) setb(&o->x568[i].b, 0x4d, c1);
    o->x18 = 0.0f;
    o->x1c = 0;
    o->xc = 0.0f;
    o->x8 = 0.0f;
    o->x14 = 0;
    for (i = 0; i < 10; i++) {
        o->x1d0[i].x54 = 0;
        o->x1d0[i].x55 = 0;
        o->x1d0[i].x58 = 0.0f;
    }
    for (i = 0; i < 4; i++) MedusaBeamLight_Clear((J *)((char *)o->x1b0 + i * 8));
    for (i = 0; i < 10; i++) ((I *)((char *)o->x568 + i * 0x5c))->x54 = 0;
    o->xf8.x54 = 0;
    o->x154.x54 = 0;
    o->x3c = 0;
    o->x34 = 0;
}
