/* 80093398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80093398; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 r, g, b, a; } C4;
typedef struct { int x0; int x4; } T;
typedef struct { char pad[8]; T *x8; } G;
typedef struct { char pad[0x1c]; u8 x1c; u8 x1d; } Q;
typedef struct { char pad[0xc0]; Q *xc0; char p1[0x18c - 0xc4]; int x18c; char p2[0x233 - 0x190]; u8 x233; char p3[0x254 - 0x234]; int x254; } P;
typedef struct { u16 n; char pad[0x216]; } S;
typedef struct { char pad[0x4d]; u8 x4d; char p1[0xf58 - 0x4e]; P *xf58; char p2[4]; S s[4]; u8 x17c0; char p3[0x19e8 - 0x17c1]; C4 x19e8; char p4[0x1a30 - 0x19ec]; u8 x1a30; } O;
typedef struct { char pad[0xbc]; void *xbc; } H;
extern G *sda_m7310;
extern T *sda_m72d4;
extern int sda_m7010;
extern H *sda_m7708;
void Draw__13Kind_8031B168Fv(O *);
void fn_800845c0(int, int);
u8 fn_80056a38(void *, int);
void fn_8020a9b8(void *, int, int, int);
void fn_8020b398(void *, int, int, int, int);
static inline void bind(T *t) { if (t) fn_800845c0(t->x0, t->x4); }
static inline u8 busy(Q *q) {
    u8 a = q->x1c;
    u8 b = q->x1d;
    u8 r = 0;
    if (a || b) r = 1;
    return r;
}
static inline C4 mk(u8 r, u8 g, u8 b, u8 a) { C4 c; c.r = r; c.g = g; c.b = b; c.a = a; return c; }
static inline void set(C4 *d, C4 s) { d->r = s.r; d->g = s.g; d->b = s.b; d->a = s.a; }
void fn_80093398(O *o) {
    if (!o->xf58) return;
    Draw__13Kind_8031B168Fv(o);
    if (!(o->xf58->x233 >> 2 & 1)) return;
    if (!o->x4d) bind(sda_m7310->x8);
    if (sda_m7010 == 3 || !fn_80056a38(sda_m7708->xbc, 2)) {
        u8 v;
        P *p;
        v = 1;
        p = o->xf58;
        if (!busy(p->xc0) && p->x254 != 0xd0) v = 0;
        o->x1a30 = v;
    } else {
        o->x1a30 = 0;
    }
    if (o->x1a30) {
        C4 c;
        c.r = 0xff;
        c.g = 0xc8;
        c.b = 0x8c;
        c.a = 0x80;
        set(&o->x19e8, c);
    } else {
        int h;
        if (sda_m7010 != 3 && fn_80056a38(sda_m7708->xbc, 2)) return;
        h = o->xf58->x18c;
        if (o->s[0].n) fn_8020a9b8(&o->s[0], h, 1, 0);
        if (o->s[1].n) fn_8020a9b8(&o->s[1], h, 1, 0);
        if (o->s[3].n) fn_8020a9b8(&o->s[3], h, 1, 0);
        if (o->x4d) return;
        bind(sda_m72d4);
        h = o->xf58->x18c;
        if (o->s[1].n) fn_8020b398(&o->s[1], h, (u32)(o->x17c0 * 0xff) >> 7, 1, 0);
        h = o->xf58->x18c;
        if (o->s[2].n) fn_8020b398(&o->s[2], h, 0xff, 1, 0);
    }
}
