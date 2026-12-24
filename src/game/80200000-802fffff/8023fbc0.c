/* 8023fbc0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023fbc0 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { char p0[0x14]; V4 x14; char p24[0x320 - 0x24]; float x320; } A;
typedef struct { char p0[0x24c]; F8 activity_flags; } G;
typedef struct { char p0[0xfc]; G *xfc; } H;
typedef struct O {
    char p0[0x28];
    H *x28;
    A *x2c;
    char p30[0x3c - 0x30];
    A *x3c;
    char p40[0x120 - 0x40];
    float x120;
    char p124[4];
    int x128;
} O;
typedef struct { float x0; char p4[8]; } FT;
extern FT D_80360434;
extern V4 D_80448254, D_80448264;
extern s8 sda_m6388;
extern u8 sda_m6389;
extern void fn_802403c8(O *, V4 *, V4 *);
extern int fn_802404b4(O *, V4 *, V4 *, V4 *);
extern void GrabModule_SetState(O *, int);
extern void fn_802408e4(O *, V4 *, V4 *, V4 *, int, int, void *);
extern void fn_8024057c(O *, V4 *, V4 *, V4 *, int, void *);
extern u8 fn_80241714(O *, V4 *, V4 *, int);
extern void fn_8023fa7c(O *, V4 *, V4 *, int);
extern void fn_8023fdc8(O *, V4 *, u8);
void fn_8023fbc0(O *o, void *p) {
    V4 a38, a28, a18, a8;
    u8 ok = 0;
    int r3c, r2c;
    V4 *v;
    fn_802403c8(o, &a38, &o->x3c->x14);
    r3c = fn_802404b4(o, &a38, &D_80448254, &D_80448264);
    fn_802403c8(o, &a28, &o->x2c->x14);
    r2c = fn_802404b4(o, &a28, &D_80448254, &D_80448264);
    if (o->x120 <= D_80360434.x0) ok = 1;
    if (o->x2c->x320 < 49.0f) GrabModule_SetState(o, 0);
    else GrabModule_SetState(o, 0);
    if (!sda_m6388) {
        sda_m6389 = 1;
        sda_m6388 = 1;
    }
    {
        u8 go = ok;
        ok = 0;
        if (go && sda_m6389) ok = 1;
    }
    if (ok) {
        u8 t = 1;
        G *g = o->x28->xfc;
        if (!g->activity_flags.b2 && !g->activity_flags.b1) t = 0;
        if (!t) ok = 0;
    }
    if (ok) fn_802408e4(o, &a18, &a8, &a28, r3c, r2c, p);
    else fn_8024057c(o, &a18, &a8, &a38, r2c, p);
    v = &o->x2c->x14;
    if (ok && fn_80241714(o, &a8, v, r2c)) {
        fn_8023fa7c(o, &a18, &a8, r2c);
        o->x128 = 2;
    } else {
        fn_8023fdc8(o, &a18, 10.0f + o->x120 < D_80360434.x0);
    }
}
