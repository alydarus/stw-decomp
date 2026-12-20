/* 80099ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80099ad0 */
//CPP
#include "match/ctx.h"

//CPP
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef float f32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { f32 x, y, z, w; };
struct V3 { f32 x, y, z; };
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void f14(V4 *, int); };
struct O { char p0[0x20]; f32 x20, x24, x28, x2c; f32 x30, x34, x38; char p3c[4]; int x40; f32 x44; f32 x48; F8 f4c; char p4d[3]; V *x50; };
struct S7708 { char p0[0x18]; f32 x18; };
struct P6838 { char p0[0x14]; f32 x14, x18, x1c; };
struct Q { char p0[0x10]; f32 x10, x14, x18; };
struct G69c0 { char p0[0x74]; char x74[0x8c - 0x74]; char *x8c; };
extern "C" f32 D_80360434[3];
extern "C" char D_803af484[];
extern "C" struct { char p[0x5c]; Q *x5c; } D_803a871c;
extern "C" char D_80358f58[];
extern "C" V4 D_8038b5dc;
extern "C" S7708 *sda_m7708;
extern "C" P6838 *sda_m6838;
extern "C" G69c0 *sda_m69c0;
static inline P6838 *gp(void) { P6838 *v = sda_m6838; return v; }
extern "C" signed char sda_m72c4;
extern "C" f32 sda_m72c8;
extern "C" void fn_8020468c(void *, int, f32 *);
extern "C" void fn_80098fdc(O *, int, f32);
extern "C" int fn_80216f88(void *, int);
extern "C" void fn_80216e04(char *, f32 *, P6838 *, f32, f32);
extern "C" void fn_8005cf58(void *);
extern "C" void fn_800668a0(O *);
extern "C" void fn_8005008c(P6838 *, O *, f32, f32);
extern "C" void fn_80099ad0(O *o) {
    __typeof__(!o->f4c.a3) mt8 = !o->f4c.a3;
    if (mt8 && D_80360434[0] > o->x38 - 4.0f) {
        V *v;
        __typeof__(1) mt11;
        mt11 = 1;
        o->f4c.a3 = mt11;
        __typeof__(o->x50) mt12 = o->x50;
        v = mt12;
        if (v) {
            V4 t;
            t.x = o->x20;
            t.y = o->x24;
            t.z = o->x28;
            t.w = o->x2c;
            t.y = sda_m7708->x18;
            v->f14(&t, 0);
        }
    }
    if (!o->f4c.a0 && D_80360434[0] > o->x30) {
        fn_8020468c(D_803af484, 0x81, &o->x20);
        o->x30 = 1.0f + D_80360434[0];
        fn_80098fdc(o, 0, o->x44);
    }
    if (!o->f4c.a4) {
        __typeof__(o->x34) mt9 = o->x34;
        __typeof__(D_80360434[0] > o->x34) mt2 = D_80360434[0] > mt9;
        if (mt2) {
            P6838 *p;
            G69c0 *g;
            f32 r;
            int idx;
            o->f4c.a4 = 1;
            if ((p = gp()) != 0) {
                __typeof__(D_8038b5dc.x) mt17;
                mt17 = D_8038b5dc.x;
                o->x20 = mt17;
                o->x24 = D_8038b5dc.y;
                o->x28 = D_8038b5dc.z;
                o->x2c = D_8038b5dc.w;
            }
            g = sda_m69c0;
            r = o->x44;
            idx = fn_80216f88(g->x74, 0);
            if (idx != -1) {
                __typeof__(idx * 0x900) mt14 = idx * 0x900;
                __typeof__(idx * 0x900) mt3 = mt14;
                fn_80216e04(mt3 + g->x8c, &o->x20, p, r, 4.0f);
            }
        }
    } else {
        if (!sda_m72c4) {
            __typeof__(0.5f) mt5;
            mt5 = 0.5f;
            sda_m72c8 = mt5;
            sda_m72c4 = 1;
        }
        if (D_80360434[0] > o->x38 + sda_m72c8) {
            __typeof__(!o->f4c.a2) mt16 = !o->f4c.a2;
            if (mt16) {
                Q *q = D_803a871c.x5c;
                __typeof__(o->x44) mt4 = o->x44;
                f32 rr = mt4 * mt4;
                f32 dd[4];
                V3 *d = (V3 *)dd;
                __typeof__(q->x14) mt15 = q->x14;
                __typeof__(q->x14 - o->x24) mt7 = mt15 - o->x24;
                d->y = mt7;
                d->z = q->x18 - o->x28;
                d->x = q->x10 - o->x20;
                if (d->x * d->x + d->y * d->y + d->z * d->z < rr) {
                    fn_8005cf58(D_80358f58);
                }
            }
            o->f4c.a2 = 1;
            o->x48 = 60.0f * D_80360434[1] + o->x48;
            if (o->x48 > o->x44) {
                P6838 *p;
                __typeof__(o->x44) mt6 = o->x44;
                fn_80098fdc(o, 1, mt6);
                __typeof__(0) mt0 = 0;
                o->x40 = mt0;
                fn_800668a0(o);
                p = sda_m6838;
                if (p) {
                    f32 ee[4];
                    V3 *e = (V3 *)ee;
                    e->z = p->x1c - o->x28;
                    e->y = p->x18 - o->x24;
                    e->x = p->x14 - o->x20;
                    fn_8005008c(p, o, 0.0f, o->x44);
                }
            } else {
                fn_80098fdc(o, 1, o->x48);
            }
        } else {
            {
                __typeof__(!o->f4c.a0) mt10 = !o->f4c.a0;
                if ((mt10) && D_80360434[0] > o->x38) {
                    __typeof__(sda_m72c8 * o->x44) mt1;
                    __typeof__(sda_m72c8 * o->x44) mt13 = 0.5f * o->x44;
                    mt1 = mt13;
                    fn_80098fdc(o, 2, mt1);
                    o->f4c.a0 = 1;
                }
            }
        }
    }
}
