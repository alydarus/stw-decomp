/* 80091d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80091d1c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct C { u8 r, g, b, a; } C;
typedef struct P2 { int a, b; } P2;
typedef struct H { char p0[8]; P2 *x8; } H;
typedef struct D { char p0[0x1c]; u8 x1c, x1d; } D;
typedef struct X {
    char p0[0xc0]; D *xc0; char pc4[0x18c - 0xc4]; int x18c; char p190[0x233 - 0x190]; F8 x233;
    char p234[0x254 - 0x234]; int x254; char p258[0xe40 - 0x258]; char xe40[4];
} X;
typedef struct S { u16 h; char p2[0x218 - 2]; } S;
typedef struct O {
    char p0[0x4d]; u8 x4d; char p4e[0x5c - 0x4e]; P2 *x5c; char x60[0x278 - 0x60]; char x278[0x6a8 - 0x278];
    X *x6a8; char p6ac[8]; S s6b4; S s8cc; S sae4; S scfc; u8 xf14;
    char pf15[0x1130 - 0xf15]; u8 x1130; char p1131[0x1140 - 0x1131]; C x1140;
} O;
extern H *sda_m72d8;
extern H *sda_m7310;
extern P2 *sda_m72d4;
extern int sda_m7010;
extern struct { char p0[0xbc]; void *xbc; } *sda_m7708;
extern int sda_m7300;
extern signed char sda_m72fc, sda_m72fa;
extern u8 sda_m72fb;
void fn_800845c0(int, int);
void fn_800e1fa8(void *, int);
void fn_8020a9b8(void *, int, int, int);
void fn_8020b398(void *, int, int, int, int);
u8 fn_80056a38(void *, int);

void fn_80091d1c(O *o) {
    u8 f;
    u8 d;
    P2 *q;
    int k;
    if (o->x6a8 && o->x6a8->x233.a5) {
        if (o->x4d) {
            q = sda_m72d8->x8;
            if (q) fn_800845c0(q->a, q->b);
        } else {
            q = o->x5c;
            if (q) fn_800845c0(q->a, q->b);
        }
        fn_800e1fa8(o->x6a8->xe40, 0);
        fn_8020a9b8(o->x60, o->x6a8->x18c, 1, 0);
        fn_8020a9b8(o->x278, o->x6a8->x18c, 1, 0);
        f = 0;
        if (o->x4d == 0 && o->x6a8->xc0->x1c) f = 1;
        d = o->x6a8->xc0->x1d;
        if (sda_m7010 == 3 || !fn_80056a38(sda_m7708->xbc, 1)) {
            u8 r = 1;
            u8 t = 0;
            if (f || d) t = 1;
            if (!t && o->x6a8->x254 != 0x26) r = 0;
            o->x1130 = r;
        } else {
            o->x1130 = 0;
        }
        if (o->x1130) {
            C a, b;
            a.r = 0xff;
            a.g = 0xc8;
            a.b = 0x8c;
            a.a = 0x80;
            b = a;
            o->x1140.r = b.r;
            o->x1140.g = b.g;
            o->x1140.b = b.b;
            o->x1140.a = b.a;
        } else if (sda_m7010 == 3 || !fn_80056a38(sda_m7708->xbc, 1)) {
            if (o->x4d == 0) {
                q = sda_m7310->x8;
                if (q) fn_800845c0(q->a, q->b);
            }
            k = o->x6a8->x18c;
            if (o->s6b4.h) fn_8020a9b8(&o->s6b4, k, 1, 0);
            if (o->s8cc.h) fn_8020a9b8(&o->s8cc, k, 1, 0);
            if (o->scfc.h) fn_8020a9b8(&o->scfc, k, 1, 0);
            if (o->x4d == 0) {
                q = sda_m72d4;
                if (q) fn_800845c0(q->a, q->b);
                k = o->x6a8->x18c;
                if (o->s8cc.h) fn_8020b398(&o->s8cc, k, (u32)(o->xf14 * 0xff) >> 7, 1, 0);
                k = o->x6a8->x18c;
                if (o->sae4.h) fn_8020b398(&o->sae4, k, 0xff, 1, 0);
            }
        }
        if (o->x4d == 0) {
        if (sda_m72fc == 0) {
            sda_m7300 = 200;
            sda_m72fc = 1;
        }
        if (sda_m72fa == 0) {
            sda_m72fb = 1;
            sda_m72fa = 1;
        }
        if (o->x4d) {
            q = sda_m72d8->x8;
            if (q) fn_800845c0(q->a, q->b);
        } else {
            q = o->x5c;
            if (q) fn_800845c0(q->a, q->b);
        }
        q = sda_m72d4;
        if (q) fn_800845c0(q->a, q->b);
        if (sda_m72fb) fn_8020b398(o->x278, o->x6a8->x18c, (u32)(sda_m7300 * 0xff) >> 7, 1, 0);
        }
    }
}
