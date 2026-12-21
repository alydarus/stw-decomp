/* 801a181c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a181c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first. */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { float x, y, z, w; } V3;
typedef struct { char p0[4]; int x4; int x8; int xc; int partners_used; char *glow; char *partner; void **glow_order; void **partner_order; char sprites[0x1c]; Rec rec; } O;
extern const K sda2_m51b8;
extern char D_8032e9c0[];
extern char D_80300b98[];
extern void fn_801a3010(void);
extern void fn_801a3040(void);
extern void fn_801a2f18(void);
extern void fn_801a2fac(void);
extern int fn_802d2188(int, char *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *fn_802c3214(void *, void *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_80199d18(M *, L *);
extern void fn_80199fd4(void *, M *);
extern void fn_801a2110(void *, int, void *, u8 *);
extern void fn_801a2208(void *, int, void *, u8 *);
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
void fn_801a181c(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n3;
    u32 n4;
    u32 n;
    const K *kp;
    u32 kk;
    u32 i;
    int j;
    int j2;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m51b8;

    for (; i < cnt; i++) {
        if (fn_802d2188(recs[i].a4, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->rec.a0 = r->a0;
            o->rec.a4 = r->a4;
            o->rec.a8 = r->a8;
            o->rec.aa = r->aa;
            o->rec.ac = r->ac;
            o->rec.a10 = r->a10;
            o->rec.a14 = r->a14;
            o->rec.a16 = r->a16;
            o->rec.a18 = r->a18;
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    kk = key;
    l.a = o->rec.a14;
    l.b = kk * sda2_m51b8.x4 + 0x140;
    fn_80199d18(&m, &l);
    fn_80199fd4(o->sprites, &m);
    o->partners_used = 0;
    o->xc = 0;
    o->x4 = kk;
    o->x8 = 5;
    n = o->x4;
    if (o->glow) {
        fn_802c2f6c(o->glow, fn_801a3040);
        o->glow = 0;
    }
    if (n) {
        o->glow = fn_802c3214(fn_80268b30(n * 0x5c + 0x10, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4), fn_801a3010, fn_801a3040, 0x5c, n);
    }
    n2 = o->x4;
    if (o->glow_order) {
        fn_80268d78(o->glow_order);
        o->glow_order = 0;
    }
    if (n2) {
        o->glow_order = fn_80268b30(n2 * 4, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4);
    }
    n3 = o->x8;
    if (o->partner) {
        fn_802c2f6c(o->partner, fn_801a2fac);
        o->partner = 0;
    }
    if (n3) {
        o->partner = fn_802c3214(fn_80268b30(n3 * 0x1e0 + 0x10, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4), fn_801a2f18, fn_801a2fac, 0x1e0, n3);
    }
    n4 = o->x8;
    if (o->partner_order) {
        fn_80268d78(o->partner_order);
        o->partner_order = 0;
    }
    if (n4) {
        o->partner_order = fn_80268b30(n4 * 4, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4);
    }
    for (j = 0; j < o->x8; j++) {
        fn_801a2110(o->partner + j * 0x1e0, j, o->sprites, &o->rec.a0);
        o->partner_order[j] = o->partner + j * 0x1e0;
    }
    for (j2 = 0; j2 < o->x4; j2++) {
        fn_801a2208(o->glow + j2 * 0x5c, j2, o->sprites, &o->rec.a0);
        o->glow_order[j2] = o->glow + j2 * 0x5c;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
