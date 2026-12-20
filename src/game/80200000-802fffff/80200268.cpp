/* 80200268 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80200268 */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct M44 { f32 m[16]; };
struct V4 { f32 x, y, z, w; };
struct BF { u8 b0 : 1; u8 b1 : 1; u8 b2 : 6; };
struct R { char p0[0x14]; u8 c[0x28]; char p3c[0x5c - 0x3c]; f32 x5c; int x60; BF x64; };
struct VC { virtual void f0(); virtual void f1(f32 *, void *, u8); };
struct O {
    char p0[4]; int x4; u32 x8; int xc; int x10; char p14[0x2b4 - 0x14]; u8 x2b4;
    char p2b5[0x368 - 0x2b5]; char x368[0x738 - 0x368]; VC *x738;
};
extern "C" {
extern char D_8005aec0[];
extern char D_80361d40[];
extern char D_80359ce0[];
extern f32 D_803d6824[];
void fn_802c3060(void *, void *, int, int, int);
f32 fn_80200560(void *, M44 *);
void fn_80200894(O *, V4 *, void *, M44 *, f32);
void fn_80203f98(void *, void *, u32);
void *fn_80062af0(void *, int);
void fn_8023de0c(void *, int, int);
void fn_80200268(O *o);
}
void fn_80200268(O *o) {
    f32 t;
    M44 m;
    V4 buf[21];
    if (o->x10 != 9) {
        R *r;
        f32 w;
        void *g;
        f32 startT;
        u32 i;
        o->x8 = 0;
        fn_802c3060(buf, D_8005aec0, 0, 0x10, 0x15);
        t = 1.0f;
        g = D_80361d40;
        o->x738->f1(&t, (char *)o + 0x14, o->x2b4);
        startT = t;
        for (i = 0; i < o->x2b4; i++) {
            r = (R *)((char *)o + i * 0x54);
            if (r->x60 >= 0 && !r->x64.b1) {
                f32 d, tt, z, s;
                u32 a, b;
                u32 k;
                w = r->x5c;
                buf[0].x = 0.0f; buf[0].y = 0.0f; buf[0].z = 0.0f;
                d = fn_80200560((char *)r + 0x14, &m);
                a = (r->c[0] + r->x60) & 0xff;
                b = (r->c[1] + r->x60) & 0xff;
                z = 0.0f;
                s = 0.25f;
                if (o->x10 == 6) t = 4.0f * (startT * d);
                tt = t;
                for (k = 0; k < 20; k++) {
                    if (o->x10 == 3 || o->x10 == 7 || o->x10 == 8) {
                        f32 tb = D_803d6824[b];
                        f32 ta = D_803d6824[a];
                        a++; a &= 0xff;
                        b++; b &= 0xff;
                        f32 x = s * (tt * ta + buf[k].x);
                        f32 y = s * (tt * tb + buf[k].y);
                        buf[k + 1].x = x;
                        buf[k + 1].y = y;
                        buf[k + 1].z = z;
                        buf[k + 1].x *= s;
                        buf[k + 1].y *= s;
                    } else {
                        a = (r->c[k * 2] - r->x60) & 0xff;
                        f32 x = s * (tt * D_803d6824[a] + buf[k].x);
                        b = (r->c[k * 2 + 1] - r->x60) & 0xff;
                        f32 y = s * (tt * D_803d6824[b] + buf[k].y);
                        buf[k + 1].x = x;
                        buf[k + 1].y = y;
                        buf[k + 1].z = z;
                    }
                    if (k < 3) s += 0.25f;
                    else if (k >= 15 && r->x64.b0) s -= 0.25f;
                    z += d;
                }
                fn_80200894(o, buf, g, &m, w);
                if (o->x10 == 8) fn_80203f98(o->x368, g, i);
            }
        }
        if (o->x8) fn_8023de0c(fn_80062af0(D_80359ce0 + 0x18, o->x4), o->xc, *(u32 *)((char *)o + 8));
    }
}
