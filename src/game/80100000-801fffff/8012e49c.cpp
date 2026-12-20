/* 8012e49c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012e49c */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// May the unit o start an attack on p now? (reach is the byte +0x5b of the unit's settings; it is read through an
// accessor returning int, as the compares in 8012e348 and 801448c0 show: the byte is loaded first, then the other side.)
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct S { char p[0x5b]; u8 x5b; char p5c[4]; s8 x60; char p61[2]; s8 x63; char p64[0x7a - 0x64]; F8 f7a; int reach() const { return x5b; } };
struct C { char p[0x310]; S *x310; char p314[0x343 - 0x314]; s8 x343; char p344[0x34c - 0x344]; int x34c; char p350[2]; F8 f352; };
struct A { char p[0x138]; int x138; };
struct P { char p[0xc4]; int xc4; };
struct O { char p[0x28]; A *x28; C *x2c; char p30[0x4c - 0x30]; float x4c, x50; char p54[4]; float x58; char p5c[4]; float x60, x64; char p68[8]; int x70; F8 f74; F8 f75; };
struct DT { float x0, x4; char p8[8]; };
extern "C" {
extern DT D_80360434;
extern char sda_m6630;
extern float fn_80206100(char *);
extern int fn_80206120(char *, int);
extern u8 fn_8003aee0(C *, P *, float);
u8 fn_8012e49c(O *o, P *p);
}

u8 fn_8012e49c(O *o, P *p) {
    C *c;
    if (o->x28->x138 == 6) {
        if (o->f74.a3) {
            s8 lv;
            o->f74.a3 = 0;
            o->x60 = -1.0f;
            o->f74.a5 = 0;
            o->f74.a0 = 0;
            o->x64 = -1.0f;
            o->f75.a1 = 0;
            o->x58 = 0.0f;
            o->x4c = 0.0f;
            o->f75.a2 = 0;
            o->f75.a0 = 0;
            o->f75.a3 = 0;
            o->x70 = 0xb;
            o->x64 = -1.0f;
            c = o->x2c;
            if (c->x34c == 5) lv = 5;
            else lv = c->x310->x60;
            if (lv >= 0x50) {
                float t = D_80360434.x0;
                o->x50 = 0.15f + (0.25f * fn_80206100(&sda_m6630) + t);
            } else {
                float t = D_80360434.x0;
                o->x50 = 0.5f + (0.5f * fn_80206100(&sda_m6630) + t);
            }
        }
        return 0;
    }
    if (o->f74.a3) return 1;
    c = o->x2c;
    if (c->f352.a0) return 0;
    if (p->xc4 && o->x50 > D_80360434.x0) return 0;
    if (c->x343 >= c->x310->reach()) return 1;
    if (!c->x310->f7a.a1 && !fn_8003aee0(c, p, 0.0f)) return 0;
    {
        s8 lim = o->x2c->x310->x63;
        if (fn_80206120(&sda_m6630, 100) < lim) return 1;
    }
    return 0;
}
